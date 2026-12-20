"""Translate a small, closed subset of x86 leaf functions into portable C.

Use a legally supplied, unmodified EX3 executable. Generated C is checked in;
neither Capstone nor the executable is needed for an ordinary APK build.
No instruction is guessed: unsupported code fails generation as a whole.
"""
from __future__ import annotations

import argparse
import json
import re
import struct
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_REG, X86_OP_IMM, X86_OP_MEM

ROOT = Path(__file__).resolve().parent
REGS = dict(zip(('eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi'), range(8)))
ALU = {'add': 0, 'or': 1, 'adc': 2, 'sbb': 3, 'and': 4, 'sub': 5,
       'xor': 6, 'cmp': 7, 'test': 4}
CONDITIONS = dict(zip(('jo', 'jno', 'jb', 'jae', 'je', 'jne', 'jbe', 'ja',
                       'js', 'jns', 'jp', 'jnp', 'jl', 'jge', 'jle', 'jg'), range(16)))


class TranslationError(ValueError):
    pass


def pe_image(path: Path, expected_base: int) -> bytes:
    """Read PE32 sections without depending on a particular PE parsing package."""
    raw = path.read_bytes()
    try:
        pe = struct.unpack_from('<I', raw, 0x3c)[0]
        machine, count = struct.unpack_from('<HH', raw, pe + 4)
        optional_size = struct.unpack_from('<H', raw, pe + 20)[0]
        opt = pe + 24
        magic = struct.unpack_from('<H', raw, opt)[0]
        base = struct.unpack_from('<I', raw, opt + 28)[0]
        size = struct.unpack_from('<I', raw, opt + 56)[0]
        if raw[:2] != b'MZ' or raw[pe:pe+4] != b'PE\0\0' or machine != 0x14c or magic != 0x10b:
            raise TranslationError('Expected an x86 PE32 executable')
        if base != expected_base or size > 128 * 1024 * 1024 or count > 96 or optional_size < 96:
            raise TranslationError('Unsupported PE image layout/base')
        image = bytearray(size)
        for i in range(count):
            header = opt + optional_size + i * 40
            va, length, offset = struct.unpack_from('<III', raw, header + 12)
            if va + length > size or offset + length > len(raw):
                raise TranslationError('PE section outside the supplied file/image')
            image[va:va+length] = raw[offset:offset+length]
        return bytes(image)
    except struct.error as error:
        raise TranslationError('Truncated PE executable') from error


def reg(ins, number: int) -> int:
    name = ins.reg_name(number)
    if name not in REGS:
        raise TranslationError(f'Unsupported register: {name}')
    return REGS[name]


def address(ins, operand) -> str:
    mem = operand.mem
    if mem.segment:
        raise TranslationError('Segment override is not supported')
    terms = [f'0x{mem.disp & 0xffffffff:08x}u']
    if mem.base:
        terms.append(f'c->r[{reg(ins, mem.base)}]')
    if mem.index:
        terms.append(f'c->r[{reg(ins, mem.index)}]*{mem.scale}u')
    return '(uint32_t)(' + '+'.join(terms) + ')'


def validate(ins):
    name, operands = ins.mnemonic, ins.operands
    supported = set(ALU) | set(CONDITIONS) | {'mov', 'lea', 'inc', 'dec', 'push', 'pop', 'ret', 'jmp', 'nop'}
    if name not in supported or any(ins.prefix) or ins.addr_size != 4:
        raise TranslationError(f'Unsupported instruction at {ins.address:08x}: {name} {ins.op_str}')
    expected = 2 if name in set(ALU) | {'mov', 'lea'} else 0 if name in {'ret', 'nop'} else 1
    if len(operands) != expected:
        raise TranslationError(f'Unsupported operands: {name} {ins.op_str}')
    for op in operands:
        if op.type == X86_OP_REG:
            if op.size != 4:
                raise TranslationError('Only 32-bit operands are supported')
            reg(ins, op.reg)
        elif op.type == X86_OP_MEM:
            if op.size != 4:
                raise TranslationError('Only 32-bit memory operands are supported')
            address(ins, op)
        elif op.type != X86_OP_IMM:
            raise TranslationError('Unknown operand type')
    if name in CONDITIONS or name == 'jmp':
        if operands[0].type != X86_OP_IMM:
            raise TranslationError('Only direct branches are supported')
    elif name == 'lea':
        if operands[0].type != X86_OP_REG or operands[1].type != X86_OP_MEM:
            raise TranslationError('Unsupported LEA')
    elif name in ALU or name in {'mov', 'inc', 'dec', 'pop'}:
        if operands[0].type not in {X86_OP_REG, X86_OP_MEM}:
            raise TranslationError('Unsupported destination')
    # POP to memory addresses the post-pop ESP in x86; defer that case.
    if name == 'pop' and operands[0].type != X86_OP_REG:
        raise TranslationError('POP to memory is not supported')


def decode(code: bytes, entry: int, max_bytes: int = 256):
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True
    pending, decoded, occupied = [entry], {}, {}
    while pending:
        pc = pending.pop()
        if pc in decoded:
            continue
        if not entry <= pc < entry + min(max_bytes, len(code)):
            raise TranslationError(f'Control flow escapes the function at {pc:08x}')
        ins = next(decoder.disasm(code[pc-entry:pc-entry+15], pc, count=1), None)
        if ins is None or ins.address + ins.size > entry + max_bytes:
            raise TranslationError(f'Invalid/truncated instruction at {pc:08x}')
        validate(ins)
        for byte in range(pc, pc + ins.size):
            if byte in occupied:
                raise TranslationError(f'Branch enters another instruction at {pc:08x}')
            occupied[byte] = pc
        decoded[pc] = ins
        name = ins.mnemonic
        if name == 'ret':
            continue
        if name == 'jmp' or name in CONDITIONS:
            pending.append(ins.operands[0].imm)
        if name != 'jmp':
            pending.append(pc + ins.size)
    if not any(ins.mnemonic == 'ret' for ins in decoded.values()):
        raise TranslationError('A leaf function must have a return')
    return [decoded[pc] for pc in sorted(decoded)]


def emit_function(name: str, instructions) -> list[str]:
    lines = [f'static AotResult aot_{name}(CPU *c,AotMemory *m,unsigned budget){{',
             '    unsigned n=0;uint32_t a=0,b=0,d=0,r=0,cf=0;', '    (void)a;(void)b;(void)d;(void)r;(void)cf;',
             '    switch(c->eip){']
    lines += [f'    case 0x{i.address:08x}u:goto L_{i.address:08x};' for i in instructions]
    lines += ['    default:return aot_result(0,AOT_UNSUPPORTED);', '    }']
    for ins in instructions:
        mnemonic, operands, pc = ins.mnemonic, ins.operands, ins.address
        next_pc = pc + ins.size
        lines += [f'L_{pc:08x}: /* {mnemonic} {ins.op_str} */',
                  '    if(n==budget)return aot_result(n,AOT_BUDGET);']

        def load(op, dest):
            if op.type == X86_OP_REG:
                lines.append(f'    {dest}=c->r[{reg(ins, op.reg)}];')
            elif op.type == X86_OP_IMM:
                lines.append(f'    {dest}=0x{op.imm & 0xffffffff:08x}u;')
            else:
                lines.append(f'    if(!aot_read(m,{address(ins,op)},4,&{dest}))return aot_result(n,AOT_MEMORY);')

        def destination(op):
            if op.type == X86_OP_MEM:
                lines.extend([f'    d={address(ins,op)};',
                              '    if(!aot_writable(m,d,4))return aot_result(n,AOT_MEMORY);'])

        def store(op, value):
            if op.type == X86_OP_REG:
                lines.append(f'    c->r[{reg(ins, op.reg)}]={value};')
            else:
                lines.append(f'    aot_write(m,d,4,{value});')

        if mnemonic == 'mov':
            load(operands[1], 'b'); destination(operands[0]); store(operands[0], 'b')
        elif mnemonic == 'lea':
            lines.append(f'    c->r[{reg(ins, operands[0].reg)}]={address(ins,operands[1])};')
        elif mnemonic in ALU:
            load(operands[0], 'a'); load(operands[1], 'b')
            if mnemonic not in {'cmp', 'test'}:
                destination(operands[0])
            lines.append(f'    r=aot_alu(c,{ALU[mnemonic]},a,b,32);')
            if mnemonic not in {'cmp', 'test'}:
                store(operands[0], 'r')
        elif mnemonic in {'inc', 'dec'}:
            load(operands[0], 'a'); destination(operands[0])
            lines += [f'    cf=c->CF;r=aot_alu(c,{5 if mnemonic=="dec" else 0},a,1,32);c->CF=(uint8_t)cf;']
            store(operands[0], 'r')
        elif mnemonic == 'push':
            load(operands[0], 'a')
            lines += ['    d=c->r[ESP]-4;', '    if(!aot_writable(m,d,4))return aot_result(n,AOT_MEMORY);',
                      '    aot_write(m,d,4,a);c->r[ESP]=d;']
        elif mnemonic == 'pop':
            lines += ['    if(!aot_read(m,c->r[ESP],4,&a))return aot_result(n,AOT_MEMORY);',
                      '    c->r[ESP]+=4;']
            store(operands[0], 'a')
        elif mnemonic == 'ret':
            lines += ['    if(!aot_read(m,c->r[ESP],4,&a))return aot_result(n,AOT_MEMORY);',
                      '    c->r[ESP]+=4;c->eip=a;++c->icount;++n;', '    return aot_result(n,AOT_RETURN);']
            continue
        if mnemonic == 'jmp':
            next_pc = operands[0].imm
        if mnemonic in CONDITIONS:
            target = operands[0].imm
            lines += [f'    if(aot_condition(c,{CONDITIONS[mnemonic]})){{',
                      f'        c->eip=0x{target:08x}u;++c->icount;++n;goto L_{target:08x};', '    }']
        lines += [f'    c->eip=0x{next_pc:08x}u;++c->icount;++n;goto L_{next_pc:08x};']
    return lines + ['}', '']


def generate(executable: Path, manifest: Path) -> str:
    config = json.loads(manifest.read_text(encoding='utf-8'))
    if config['format'] != 1:
        raise TranslationError('Unsupported target manifest version')
    base = int(config['image_base'], 0)
    image = pe_image(executable, base)
    lines = ['/* Generated by recomp/generate_aot.py; do not edit by hand. */',
             '#pragma once', '#include "aot_ops.h"', '']
    descriptors, names, covered = [], set(), set()
    for target in config['targets']:
        entry, name = int(target['address'], 0), target['name']
        if not re.fullmatch('[a-z][a-z0-9_]*', name) or name in names or entry < base:
            raise TranslationError('Invalid/duplicate function name or address')
        names.add(name)
        code = image[entry-base:entry-base+256]
        instructions = decode(code, entry)
        end = max(i.address + i.size for i in instructions)
        addresses = set(range(entry, end))
        if covered & addresses or end - entry < 5:
            raise TranslationError('Overlapping or too-small target function')
        covered |= addresses
        lines += emit_function(name, instructions)
        signature = code[:end-entry]
        lines += [f'static const uint8_t aot_sig_{name}[]={{',
                  '    ' + ','.join(f'0x{x:02x}' for x in signature), '};', '']
        descriptors += [f'    {{"{name}",0x{entry:08x}u,sizeof aot_sig_{name},aot_sig_{name},aot_{name}}},']
    lines += ['static const AotBlock aot_blocks[]={'] + descriptors + ['};',
              '#define AOT_BLOCK_COUNT (sizeof aot_blocks/sizeof aot_blocks[0])', '']
    return '\n'.join(lines)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('executable', type=Path)
    parser.add_argument('--manifest', type=Path, default=ROOT/'targets.json')
    parser.add_argument('--output', type=Path, default=ROOT.parent/'native/aot_generated.h')
    args = parser.parse_args()
    generated = generate(args.executable, args.manifest)
    args.output.write_text(generated, encoding='utf-8')
    print(f'Generated {args.output.name}: {len(generated.splitlines())} lines')
