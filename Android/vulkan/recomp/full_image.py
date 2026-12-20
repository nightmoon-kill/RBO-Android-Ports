"""Discover EX3 executable instructions and function entry candidates offline."""
from __future__ import annotations
from collections import Counter, deque
from pathlib import Path
import argparse
import json
import struct
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM
from generate_aot import pe_image


def image_info(path):
    raw=Path(path).read_bytes();pe=struct.unpack_from('<I',raw,0x3c)[0]
    count=struct.unpack_from('<H',raw,pe+6)[0];optional=struct.unpack_from('<H',raw,pe+20)[0]
    opt=pe+24;base=struct.unpack_from('<I',raw,opt+28)[0]
    entry=base+struct.unpack_from('<I',raw,opt+16)[0]
    sections=[]
    for i in range(count):
        off=opt+optional+i*40
        name=raw[off:off+8].split(b'\0')[0].decode('ascii')
        virtual,va,size,start=struct.unpack_from('<IIII',raw,off+8)
        flags=struct.unpack_from('<I',raw,off+36)[0]
        sections.append(dict(name=name,lo=base+va,size=virtual,raw=raw[start:start+size],execute=bool(flags&0x20000000)))
    return base,entry,sections,pe_image(Path(path),base)


def scan(path):
    base,entry,sections,image=image_info(path)
    executable=[s for s in sections if s['execute']]
    if len(executable)!=1:raise ValueError('Expected one EX3 executable section')
    lo=executable[0]['lo'];hi=lo+max(executable[0]['size'],len(executable[0]['raw']))
    decoder=Cs(CS_ARCH_X86,CS_MODE_32);decoder.detail=True;decoder.skipdata=True
    instructions={i.address:i for i in decoder.disasm(image[lo-base:hi-base],lo) if i.id}
    entries={entry};pointers=set()
    for ins in list(instructions.values()):
        for op in ins.operands:
            if op.type==CS_OP_IMM and lo<=op.imm<hi:
                pointers.add(op.imm)
                if ins.mnemonic=='call':entries.add(op.imm)
    for section in sections:
        data=section['raw']
        # Inline switch tables and embedded function pointers need not share
        # the section's alignment. Scan byte-wise, including executable bytes.
        for offset in range(0,len(data)-3):
            pointer=struct.unpack_from('<I',data,offset)[0]
            if lo<=pointer<hi:pointers.add(pointer)
    # Follow references even when they land on a boundary missed by a linear
    # sweep (inline switch tables and padding are not necessarily instructions).
    pending=deque(sorted(entries|pointers));seen=set();invalid=set()
    while pending:
        pc=pending.popleft()
        if pc in seen or not lo<=pc<hi:continue
        seen.add(pc)
        ins=instructions.get(pc)
        if ins is None:
            ins=next(decoder.disasm(image[pc-base:min(pc-base+15,hi-base)],pc,count=1),None)
            if not ins or not ins.id:invalid.add(pc);continue
            instructions[pc]=ins
        mnemonic=ins.mnemonic
        if mnemonic.startswith('j') or mnemonic in ('call','loop','loope','loopne'):
            if ins.operands and ins.operands[0].type==CS_OP_IMM:
                target=ins.operands[0].imm
                if mnemonic=='call' and lo<=target<hi:entries.add(target)
                pending.append(target)
        if mnemonic not in ('jmp','ret','retf','int3','int','ud2','hlt','ljmp'):
            pending.append(pc+ins.size)
    return dict(base=base,entry=entry,lo=lo,hi=hi,image=image,instructions=instructions,
                entries=entries,pointers=pointers,referenced=seen,invalid=invalid)


def report(info):
    counts=Counter(i.mnemonic for i in info['instructions'].values())
    return dict(image_base=hex(info['base']),entry=hex(info['entry']),code_lo=hex(info['lo']),
                code_hi=hex(info['hi']),instruction_count=len(info['instructions']),
                direct_call_entries=len(info['entries']),code_pointer_candidates=len(info['pointers']),
                referenced_instruction_count=len(info['referenced']-info['invalid']),
                invalid_references=[hex(x) for x in sorted(info['invalid'])],
                mnemonic_counts=dict(counts.most_common()))


def direct_call_graph(info):
    pending=list(info['entries']);seen=set()
    while pending:
        pc=pending.pop()
        if pc in seen or pc not in info['instructions']:continue
        seen.add(pc);ins=info['instructions'][pc];name=ins.mnemonic
        if name.startswith('j') or name in ('call','loop','loope','loopne'):
            if ins.operands and ins.operands[0].type==CS_OP_IMM:pending.append(ins.operands[0].imm)
        if name not in ('jmp','ret','retf','int3','int','ud2','hlt','ljmp'):pending.append(pc+ins.size)
    return seen


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('executable',type=Path);parser.add_argument('--output',type=Path)
    args=parser.parse_args();result=report(scan(args.executable))
    if args.output:args.output.write_text(json.dumps(result,indent=2)+'\n',encoding='utf-8')
    print(json.dumps(result,indent=2))
