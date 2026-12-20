"""Emit native C semantics for individual predecoded x86 instructions."""
from capstone.x86 import X86_OP_REG, X86_OP_IMM, X86_OP_MEM

PREFIXES={0x66,0x64,0xf3,0xf2,0x2e,0x36,0x3e,0x26,0x65,0xf0,0x67}
REGS={}
for size,names in [(4,'eax ecx edx ebx esp ebp esi edi'),(2,'ax cx dx bx sp bp si di'),(1,'al cl dl bl ah ch dh bh')]:
    for i,name in enumerate(names.split()):REGS[name]=(size,i)
ALU={'add':0,'or':1,'adc':2,'sbb':3,'and':4,'sub':5,'xor':6,'cmp':7,'test':4}
SHIFT={'rol':0,'ror':1,'rcl':2,'rcr':3,'shl':4,'sal':4,'shr':5,'sar':7}
CC=dict(zip('jo jno jb jae je jne jbe ja js jns jp jnp jl jge jle jg'.split(),range(16)))
STRING={'movsb','movsw','movsd','stosb','stosw','stosd','lodsb','lodsw','lodsd','cmpsb','cmpsw','cmpsd','scasb','scasw','scasd'}
WIDE_BYTES={0x43e866,0x43e867,0x43e86b,0x43e86c}


class Unsupported(ValueError):pass


def raw_opcode(ins):
    data=bytes(ins.bytes);offset=0;size=4;rep=0
    while offset<len(data) and data[offset] in PREFIXES:
        b=data[offset]
        if b==0x66:size=2
        elif b==0xf3:rep=1
        elif b==0xf2:rep=2
        elif b==0x67:raise Unsupported('16-bit effective address prefix')
        offset+=1
    return data[offset],offset,size,rep


def register(ins,op):
    name=ins.reg_name(op.reg)
    if name not in REGS:raise Unsupported('register '+name)
    return REGS[name]


def effective_address(ins,op,lea=False):
    m=op.mem;terms=[f'0x{m.disp&0xffffffff:08x}u']
    for number,multiplier in ((m.base,1),(m.index,m.scale)):
        if number:
            name=ins.reg_name(number)
            if name not in REGS or REGS[name][0]!=4:raise Unsupported('address register '+name)
            terms.append(f'cpu.r[{REGS[name][1]}]*{multiplier}u')
    if m.segment and ins.reg_name(m.segment)=='fs' and not lea:terms.append('cpu.fs_base')
    return '(uint32_t)('+'+'.join(terms)+')'


def emit(ins):
    """Return C statement list, a static successor or None, and branch target.

    The caller provides one native label per instruction, budget checks, code
    patch guards and instruction counting. No emitted code calls an interpreter.
    """
    op,offset,size,rep=raw_opcode(ins);mn=ins.mnemonic.split()[-1];ops=ins.operands
    pc=ins.address;next_pc=pc+ins.size;lines=[]
    main=(set(x for first in range(0,0x40,8) for x in range(first,first+6))|
          set(range(0x40,0x62))|set(range(0x68,0x6c))|set(range(0x70,0x8c))|
          {0x0f,0x8d,0x8f}|(set(range(0x90,0xc0))-{0x9a})|
          {0xc0,0xc1,0xc2,0xc3,0xc6,0xc7,0xc9,0xcc,0xcd,0xd0,0xd1,0xd2,0xd3,0xd7}|
          set(range(0xd8,0xe4))|{0xe8,0xe9,0xeb,0xf4,0xf5,0xf6,0xf7,0xf8,0xf9,0xfc,0xfd,0xfe,0xff})
    if op not in main:raise Unsupported(f'unsupported core opcode {op:02x}')
    if op==0xff and ((ins.modrm>>3)&7) not in (0,1,2,4,6):raise Unsupported('unsupported far/invalid FF form')
    if op==0x0f:
        second=bytes(ins.bytes)[offset+1]
        allowed=set(range(0x40,0x50))|set(range(0x80,0xa0))|set(range(0xc8,0xd0))|{
            0x0b,0x31,0xa2,0xa3,0xa4,0xa5,0xab,0xac,0xad,0xaf,0xb0,0xb1,0xb3,0xb6,0xb7,0xba,0xbb,0xbc,0xbd,0xbe,0xbf,0xc0,0xc1}
        if second not in allowed:raise Unsupported(f'unsupported core opcode 0f{second:02x}')
    memory=[x for x in ops if x.type==X86_OP_MEM]
    if memory and mn not in STRING:
        lines.append('uint32_t ea='+effective_address(ins,memory[0],mn=='lea')+';')

    def value(operand):
        if operand.type==X86_OP_REG:
            s,r=register(ins,operand);return f'getreg({s},{r})'
        if operand.type==X86_OP_IMM:
            if ins.imm_size and any(pc+ins.imm_offset+i in WIDE_BYTES for i in range(ins.imm_size)):
                if ins.imm_size not in (1,2,4):raise Unsupported('dynamic immediate width')
                return f'rd{ins.imm_size*8}(0x{pc+ins.imm_offset:08x}u)'
            return f'0x{operand.imm&0xffffffff:08x}u'
        if operand.type==X86_OP_MEM:
            if operand.size not in (1,2,4):raise Unsupported('integer memory width')
            return f'rdm({operand.size},ea)'
        raise Unsupported('operand type')

    def store(operand,expression):
        if operand.type==X86_OP_REG:
            s,r=register(ins,operand);return f'setreg({s},{r},{expression});'
        if operand.type==X86_OP_MEM:
            if operand.size not in (1,2,4):raise Unsupported('integer store width')
            return f'wrm({operand.size},ea,{expression});'
        raise Unsupported('destination')

    # x87 is selected from immutable opcode/ModRM constants, not decoded at run
    # time. always_inline lets the compiler remove all unrelated x87 cases.
    if 0xd8<=op<=0xdf:
        modrm=ins.modrm;mod=modrm>>6;r=(modrm>>3)&7;rm=modrm&7
        if mod!=3 and not memory:raise Unsupported('x87 address')
        if mod!=3:
            allowed={0xd8:set(range(8)),0xdc:set(range(8)),0xda:set(range(8)),0xde:set(range(8)),
                     0xd9:{0,2,3,4,5,6,7},0xdb:{0,2,3,5,7},0xdd:{0,2,3,4,6,7},0xdf:{0,2,3,5,7}}
            valid=r in allowed[op]
        else:
            valid=(op==0xd8 or op==0xdc and r not in (2,3) or
                   op==0xde and (r not in (2,3) or (r==3 and rm==1)) or
                   op==0xd9 and (r in (0,1,2,7) or r==4 and rm in (0,1,4,5) or r==5 and rm<=6 or r==6 and rm in (0,1,2,3,5,6,7)) or
                   op==0xda and (r<4 or r==5 and rm==1) or
                   op==0xdb and (r<4 or r==4 and rm in (2,3) or r in (5,6)) or
                   op==0xdd and r in (0,2,3,4,5) or
                   op==0xdf and (r==4 and rm==0 or r in (5,6)))
        if not valid:raise Unsupported('unsupported core x87 form')
        return [*lines,f'fpu(0x{op:02x},0x{pc:08x}u,{mod},{r},{rm},{"ea" if mod!=3 else "0"});'],next_pc,None
    if mn in ALU:
        a,b=map(value,ops);width=ops[0].size
        lines += [f'uint32_t a={a},b={b};',f'uint32_t r=ALU({ALU[mn]},a,b,{width});']
        lines += ['(void)r;' if mn in ('cmp','test') else store(ops[0],'r')]
    elif mn=='mov':lines.append(store(ops[0],value(ops[1])))
    elif mn in ('movzx','movsx'):
        cast=f'(uint32_t)(int32_t)(int{ops[1].size*8}_t)' if mn=='movsx' else ''
        lines.append(store(ops[0],cast+value(ops[1])))
    elif mn=='lea':lines.append(store(ops[0],'ea'))
    elif mn in ('inc','dec'):
        lines.append(store(ops[0],f'incdec({int(mn=="dec")},{value(ops[0])},{ops[0].size})'))
    elif mn=='not':lines.append(store(ops[0],f'~{value(ops[0])}&szmask({ops[0].size})'))
    elif mn=='neg':lines.append(store(ops[0],f'alu(5,0,{value(ops[0])},{ops[0].size})'))
    elif mn=='xchg':
        lines += [f'uint32_t a={value(ops[0])},b={value(ops[1])};',store(ops[0],'b'),store(ops[1],'a')]
    elif mn=='push':
        if op==0x68 and size!=4:raise Unsupported('16-bit immediate PUSH length')
        # The old core always pushes 32-bit sign-extended PUSH imm8 values.
        width=4 if op in (0x68,0x6a) or (op==0xff) else size
        lines.append(f'uint32_t v={value(ops[0])};push{width*8}(v);')
    elif mn=='pop':lines.append(f'uint32_t v=pop{size*8}();'+store(ops[0],'v'))
    elif mn in ('pushal','pushaw'):
        lines.append('uint32_t sp=cpu.r[ESP];for(int i=0;i<8;i++)push32(i==ESP?sp:cpu.r[i]);')
    elif mn in ('popal','popaw'):
        lines.append('for(int i=7;i>=0;i--){uint32_t v=pop32();if(i!=ESP)cpu.r[i]=v;}')
    elif mn in ('pushfd','pushf'):lines.append('push32(get_eflags());')
    elif mn in ('popfd','popf'):lines.append('set_eflags(pop32());')
    elif mn=='sahf':lines.append('uint32_t ah=(cpu.r[EAX]>>8)&255;cpu.CF=ah&1;cpu.PF=(ah>>2)&1;cpu.AF=(ah>>4)&1;cpu.ZF=(ah>>6)&1;cpu.SF=(ah>>7)&1;')
    elif mn=='lahf':lines.append('setreg(1,4,2|cpu.CF|(cpu.PF<<2)|(cpu.AF<<4)|(cpu.ZF<<6)|(cpu.SF<<7));')
    elif mn in SHIFT:
        lines.append(store(ops[0],f'shiftop({SHIFT[mn]},{value(ops[0])},{value(ops[1])},{ops[0].size})'))
    elif mn in ('imul','mul','idiv','div'):
        if len(ops)>1:
            a=value(ops[0] if len(ops)==2 else ops[1]);b=value(ops[-1]);s=ops[0].size
            lines += [f'int64_t a=(int{s*8}_t)({a}),b=(int{s*8}_t)({b});int64_t p=a*b;',
                      store(ops[0],'(uint32_t)p'),f'cpu.CF=cpu.OF=(p!=(int{s*8}_t)p);']
        else:lines.append(f'full_muldiv({op&1},{ins.modrm>>3&7},{value(ops[0])},{size},0x{pc:08x}u);')
    elif mn in CC:
        if size==2 and op==0x0f:raise Unsupported('16-bit near branch length')
        target=ops[0].imm;lines.append(f'if(cond({CC[mn]}))cpu.eip=0x{target:08x}u;')
        return lines,next_pc,target
    elif mn in ('jmp','call'):
        if size==2 and op in (0xe8,0xe9):raise Unsupported('16-bit near branch length')
        target=value(ops[0])
        if op==0xff and ops[0].size==2:
            target=f'cpu.r[{register(ins,ops[0])[1]}]' if ops[0].type==X86_OP_REG else 'rd32(ea)'
        lines.append(f'uint32_t target={target};')
        if mn=='call':lines.append(f'push32(0x{next_pc:08x}u);')
        lines.append('cpu.eip=target;')
        return lines,None,ops[0].imm if ops[0].type==X86_OP_IMM else None
    elif mn=='ret':
        lines.append('cpu.eip=pop32();')
        if ops:lines.append(f'cpu.r[ESP]+={ops[0].imm&65535}u;')
        return lines,None,None
    elif mn=='leave':lines.append('cpu.r[ESP]=cpu.r[EBP];'+('cpu.r[EBP]=pop32();' if size==4 else 'setreg(2,EBP,pop16());'))
    elif mn in ('loop','loope','loopne','jecxz'):
        target=ops[0].imm
        if mn=='jecxz':condition='cpu.r[ECX]==0'
        else:
            lines.append('cpu.r[ECX]--;');condition='cpu.r[ECX]!=0'
            if mn=='loope':condition+='&&cpu.ZF'
            elif mn=='loopne':condition+='&&!cpu.ZF'
        lines.append(f'if({condition})cpu.eip=0x{target:08x}u;')
        return lines,next_pc,target
    elif mn.startswith('set') or mn.startswith('cmov'):
        cc=bytes(ins.bytes)[offset+1]&15
        if mn.startswith('set'):lines.append(store(ops[0],f'cond({cc})'))
        else:lines.append(f'uint32_t v={value(ops[1])};if(cond({cc}))'+store(ops[0],'v'))
    elif mn in ('cbw','cwde'):lines.append('cpu.r[EAX]=(uint32_t)(int32_t)(int16_t)cpu.r[EAX];' if size==4 else 'setreg(2,EAX,(uint32_t)(int16_t)(int8_t)cpu.r[EAX]);')
    elif mn in ('cwd','cdq'):lines.append('cpu.r[EDX]=(int32_t)cpu.r[EAX]<0?0xffffffffu:0;' if size==4 else 'setreg(2,EDX,(int16_t)cpu.r[EAX]<0?65535:0);')
    elif mn in ('nop','wait','fwait'):pass
    elif mn in ('clc','stc','cmc','cld','std'):
        lines.append({'clc':'cpu.CF=0;','stc':'cpu.CF=1;','cmc':'cpu.CF=!cpu.CF;','cld':'cpu.DF=0;','std':'cpu.DF=1;'}[mn])
    elif mn in STRING and 0xa4<=op<=0xaf:
        # String EAs are implicit and follow the old core's flat-memory rules.
        lines=[f'strop(0x{op:02x},{rep},{size});']
    elif mn=='bswap':
        lines += [f'uint32_t v={value(ops[0])};',store(ops[0],'__builtin_bswap32(v)')]
    elif mn in ('bsf','bsr'):
        v=value(ops[1]);expression='__builtin_ctz(v)' if mn=='bsf' else '31-__builtin_clz(v)'
        lines.append(f'uint32_t v={v};cpu.ZF=v==0;if(v)'+store(ops[0],expression))
    elif mn in ('bt','bts','btr','btc'):
        lines.append(f'uint32_t bit={value(ops[1])};')
        if ops[0].type==X86_OP_MEM and ops[1].type==X86_OP_REG:lines.append(f'ea+=((int32_t)bit>>{5 if size==4 else 4})*{size};')
        lines.append(f'bit&={size*8-1};uint32_t v={value(ops[0])};cpu.CF=(v>>bit)&1;')
        if mn!='bt':lines.append(store(ops[0],{'bts':'v|(1u<<bit)','btr':'v&~(1u<<bit)','btc':'v^(1u<<bit)'}[mn]))
    elif mn=='cmpxchg':
        s=ops[0].size;lines += [f'uint32_t v={value(ops[0])};alu(7,getreg({s},EAX),v,{s});',
            'if(cpu.ZF){'+store(ops[0],value(ops[1]))+f'}}else setreg({s},EAX,v);']
    elif mn=='xadd':
        s=ops[0].size;lines += [f'uint32_t a={value(ops[0])},b={value(ops[1])};uint32_t r=alu(0,a,b,{s});',store(ops[1],'a'),store(ops[0],'r')]
    elif mn in ('shld','shrd'):
        s=ops[0].size;lines.append(store(ops[0],f'full_double_shift({int(mn=="shrd")},{value(ops[0])},{value(ops[1])},{value(ops[2])},{s})'))
    elif mn=='cpuid':lines.append('if(cpu.r[EAX]==0){cpu.r[EAX]=1;cpu.r[EBX]=0x756e6547;cpu.r[EDX]=0x49656e69;cpu.r[ECX]=0x6c65746e;}else{cpu.r[EAX]=0x52c;cpu.r[EBX]=0;cpu.r[ECX]=0;cpu.r[EDX]=1;}')
    elif mn=='rdtsc':lines.append('uint64_t t=cpu.icount*4;cpu.r[EAX]=(uint32_t)t;cpu.r[EDX]=(uint32_t)(t>>32);')
    elif mn=='xlatb':lines.append('setreg(1,EAX,rd8(cpu.r[EBX]+(cpu.r[EAX]&255)));')
    elif mn=='hlt':lines.append('cpu.halted=1;')
    elif mn in ('int','int3','ud2'):raise Unsupported('explicit guest trap '+mn)
    else:raise Unsupported('unsupported core instruction '+mn)
    return lines,next_pc,None
