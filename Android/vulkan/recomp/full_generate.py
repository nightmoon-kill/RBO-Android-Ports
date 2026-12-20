"""Statically compile the EX3 executable section into native C page workers.

All instructions recovered by linear sweep and code-reference traversal are
processed. Unsupported/faulting sites are explicit native stops, never an
interpreter fallback. The coverage report keeps those sites visible.
"""
from pathlib import Path
from collections import Counter
import argparse
import hashlib
import json
import struct
from full_image import scan,report,direct_call_graph
from full_emit import emit,Unsupported,WIDE_BYTES,raw_opcode
from full_semantics import generate_semantics
from capstone.x86 import X86_OP_MEM

ROOT=Path(__file__).resolve().parent


def signature_mismatch(ins):
    """Constant-size comparisons let the native compiler inline code guards."""
    if any(ins.address+i in WIDE_BYTES for i in range(ins.size)):
        return '('+'||'.join(f'gmem[0x{ins.address+i:08x}u]!={b}u'
            for i,b in enumerate(ins.bytes) if ins.address+i not in WIDE_BYTES)+')'
    signature=''.join('\\x%02x'%b for b in ins.bytes)
    return f'__builtin_memcmp(gmem+0x{ins.address:08x}u,"{signature}",{ins.size})'



def generate(executable,output,sample=False):
    info=scan(executable);lo,hi=info['lo'],info['hi'];size=hi-lo
    output.mkdir(parents=True,exist_ok=True)
    (ROOT.parent/'native/full_semantics.h').write_text(generate_semantics(),encoding='utf-8')
    pages={i:[] for i in range((size+4095)//4096)}
    for ins in info['instructions'].values():pages[(ins.address-lo)//4096].append(ins)
    page_count=len(pages)
    if sample:
        patterns={};selected={}
        for ins in sorted(info['instructions'].values(),key=lambda x:x.address):
            def shape(op):
                if op.type==X86_OP_MEM:
                    m=op.mem;return (op.type,op.size,m.base,m.index,m.scale,m.segment,0 if m.disp==0 else 1 if m.disp>0 else -1)
                if op.type==1:return (op.type,op.size,op.reg)
                return (op.type,op.size,op.imm==0,op.imm<0,abs(op.imm)<128)
            key=(ins.mnemonic,tuple(ins.prefix),tuple(ins.opcode),tuple(shape(op) for op in ins.operands))
            if key not in patterns:patterns[key]=ins;selected[ins.address]=ins
            if 0x403360<=ins.address<=0x4033ab or 0x46ae20<=ins.address<=0x46ae4d:selected[ins.address]=ins
        pages={0:list(selected.values())}
        print('Instruction-form sample sites:',len(selected),flush=True)
    unsupported=[];fixtures=[];supported=0
    for page,instructions in pages.items():
        instructions.sort(key=lambda i:i.address);labels={i.address for i in instructions}
        lines=['/* Generated native EX3 code. No runtime x86 decoder. */',
               '#include "full_semantics.h"','#include "full_math.h"',
               f'unsigned full_page_{page:03x}(unsigned budget,uint32_t stop){{',
               'unsigned n=0;goto dispatch;dispatch: if(n==budget||cpu.eip==stop)return n;switch(cpu.eip){']
        lines += [f'case 0x{i.address:08x}u:goto L{i.address:08x};' for i in instructions]
        lines += ['default:full_stop(cpu.eip,"instruction address not in static map");return n;}']
        for ins in instructions:
            pc=ins.address
            first_page=(pc-lo)//4096;last_page=(pc+ins.size-1-lo)//4096
            dirty=f'full_dirty_pages[{first_page}]'
            if last_page!=first_page:dirty=f'({dirty}||full_dirty_pages[{last_page}])'
            lines += [f'L{pc:08x}:{{ /* {ins.mnemonic} {ins.op_str} */']
            lines += [
                      'if(n==budget||cpu.eip==stop)return n;',
                      f'if(__builtin_expect({dirty}&&{signature_mismatch(ins)},0)){{',
                      f'if(full_patch_step(0x{pc:08x}u)){{cpu.icount++;return n+1;}}return n;}}',
                      f'cpu.eip=0x{pc+ins.size:08x}u;']
            try:
                statements,successor,branch=emit(ins)
            except (Unsupported,IndexError) as error:
                reason=str(error) or 'unsupported operands'
                unsupported.append(dict(address=hex(pc),instruction=f'{ins.mnemonic} {ins.op_str}',reason=reason))
                lines += [f'full_stop(0x{pc:08x}u,{json.dumps(reason)});return n;}}']
                continue
            supported+=1;lines += statements
            lines += ['cpu.icount++;n++;if(cpu.halted)return n;']
            if branch is not None:
                if successor is None:
                    lines.append(f'goto L{branch:08x};' if branch in labels else 'return n;')
                else:
                    lines.append(f'if(cpu.eip==0x{branch:08x}u)'+(f'goto L{branch:08x};' if branch in labels else 'return n;'))
                    lines.append(f'goto L{successor:08x};' if successor in labels else 'return n;')
            elif successor is not None:
                lines.append(f'goto L{successor:08x};' if successor in labels else 'return n;')
            else:
                lines.append(f'if((cpu.eip&0xfffff000u)==0x{lo+page*4096:08x}u)goto dispatch;return n;')
            lines.append('}')
            # Compact instruction metadata for the differential test. No game
            # assets are needed in normal builds; tests use the user's EXE.
            mem=next((op for op in ins.operands if op.type==X86_OP_MEM),None)
            names='eax ecx edx ebx esp ebp esi edi'.split()
            def reg(number):return names.index(ins.reg_name(number)) if number and ins.reg_name(number) in names else -1
            try:opcode,_,width,repeat=raw_opcode(ins)
            except Unsupported:continue
            flags=(repeat&3)|(4 if mem and ins.reg_name(mem.mem.segment)=='fs' else 0)
            if mem:
                fixtures.append(struct.pack('<IIbbBBBBH',pc,mem.mem.disp&0xffffffff,reg(mem.mem.base),reg(mem.mem.index),mem.mem.scale,mem.size,opcode,width,flags))
            else:fixtures.append(struct.pack('<IIbbBBBBH',pc,0,-2,-1,0,0,opcode,width,flags))
        lines.append('}')
        (output/f'page_{page:03x}.c').write_text('\n'.join(lines)+'\n',encoding='utf-8')
    header=['/* Generated EX3 whole-image static map. */','#pragma once','#include "full_runtime.h"',
            f'#define FULL_CODE_LO 0x{lo:08x}u',f'#define FULL_CODE_HI 0x{hi:08x}u',
            f'#define FULL_CODE_SIZE {size}u',f'#define FULL_PAGE_COUNT {page_count}u',
            f'#define FULL_INSTRUCTION_SITES {len(info["instructions"])}u',
            f'#define FULL_GENERATED_SITES {supported}u',f'#define FULL_FUNCTION_ENTRIES {len(info["entries"])}u',
            'extern const FullPage full_pages[FULL_PAGE_COUNT];',
            'extern const unsigned char full_original_text[FULL_CODE_SIZE];',
            'extern const unsigned char full_dynamic_bytes[FULL_CODE_SIZE];']
    (output/'index.h').write_text('\n'.join(header)+'\n',encoding='utf-8')
    index=['#include "index.h"']
    index += [f'extern unsigned full_page_{p:03x}(unsigned,uint32_t);' for p in pages]
    index += ['const FullPage full_pages[FULL_PAGE_COUNT]={',','.join(f'full_page_{p:03x}' for p in (list(pages) if not sample else [0]*page_count)),'};']
    index += ['const unsigned char full_original_text[FULL_CODE_SIZE]={']
    code=info['image'][lo-info['base']:hi-info['base']]
    index += [','.join(str(b) for b in code[i:i+64])+',' for i in range(0,len(code),64)]
    index += ['};','const unsigned char full_dynamic_bytes[FULL_CODE_SIZE]={']
    index += [f'[{address-lo}]=1,' for address in sorted(WIDE_BYTES) if lo<=address<hi]
    index += ['};']
    (output/'index.c').write_text('\n'.join(index)+'\n',encoding='utf-8')
    result=report(info)
    graph=direct_call_graph(info)
    graph_stops=[x for x in unsupported if int(x['address'],0) in graph]
    result.update(executable_sha256=hashlib.sha256(Path(executable).read_bytes()).hexdigest(),
                  generated_instruction_sites=supported,stop_sites=unsupported,
                  runtime_interpreter_fallback=False,page_count=page_count,
                  direct_call_graph_instruction_sites=len(graph),direct_call_graph_stop_sites=graph_stops,
                  function_entries=[hex(x) for x in sorted(info['entries'])])
    (output/'coverage.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf-8')
    build=ROOT.parent/'build';build.mkdir(exist_ok=True)
    (build/('full_sample_cases.bin' if sample else 'full_cases.bin')).write_bytes(b''.join(fixtures))
    print(f'Full image: {len(info["entries"])} direct-call entry candidates, {supported}/{len(info["instructions"])} generated instruction sites, {len(unsupported)} explicit stop sites, {len(pages)} native pages.')
    print('Stop reasons:',dict(Counter(x['reason'] for x in unsupported)))
    print(f'Direct-call graph: {len(graph)} instruction sites, {len(graph_stops)} static stop sites.')
    return result


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('executable',type=Path)
    parser.add_argument('--output',type=Path,default=ROOT.parent/'native/full_generated')
    parser.add_argument('--sample',action='store_true')
    args=parser.parse_args();generate(args.executable,args.output,args.sample)
