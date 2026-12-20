"""Keep AOT arithmetic/x87/string semantics synchronized with the port core.

Only instruction SEMANTICS are extracted. The opcode fetch, ModRM decoder,
step(), fast_tab and interpreter loop are deliberately excluded.
"""
from pathlib import Path
import re

ROOT=Path(__file__).resolve().parent


def generate_semantics():
    source=(ROOT.parents[2]/'RBOFFios_project/cpu.c').read_text(encoding='utf-8')
    arithmetic=source.split('/* ---------- register access ---------- */',1)[1].split('/* ---------- decode state ---------- */',1)[0]
    fp=source.split('/* ---------- x87 ---------- */',1)[1].split('/* ---------- 0F two-byte ---------- */',1)[0]
    original='static void fpu(uint8_t op,uint32_t eip0){\n    modrm();'
    replacement='static void fpu(uint8_t op,uint32_t eip0,int mod_,int reg_,int rm_,uint32_t ea_){'
    if fp.count(original)!=1:raise ValueError('CPU x87 source layout changed')
    fp=fp.replace(original,replacement)
    fp=fp.replace('        uint32_t a=ea_;','        uint32_t a=ea_;full_invalidate(a,10);',1)
    fp=re.sub(r'unimpl\(([^;]+)\);',r'{ full_stop(eip0,"unsupported x87 form");return; }',fp)
    strings=source.split('/* ---------- string ops ---------- */',1)[1].split('/* ---------- main step ---------- */',1)[0]
    strings=strings.replace('strop(uint8_t op,int rep)','strop(uint8_t op,int rep,int opsz)',1)
    strings=strings.replace('    uint32_t cnt = rep? cpu.r[ECX]:1;',
        '''    uint32_t cnt = rep? cpu.r[ECX]:1;
    if((op&0xFE)==0xA4||(op&0xFE)==0xAA){
        uint64_t length=(uint64_t)cnt*(unsigned)sz;
        uint32_t first=cpu.DF&&cnt?cpu.r[EDI]-(cnt-1)*(unsigned)sz:cpu.r[EDI];
        full_invalidate(first,length);
    }''',1)
    body=arithmetic+fp+strings
    body=re.sub(r'\bstatic (?!inline|const)', 'static inline ',body)
    body=body.replace('static inline void fpu(', 'static inline __attribute__((always_inline)) void fpu(')
    return '''/* Generated from cpu.c semantics by recomp/full_semantics.py.
   There is no x86 instruction decoder in this header. */
#pragma once
#include "full_runtime.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
static inline void full_wr8(uint32_t a,uint8_t v){wr8(a,v);full_invalidate(a,1);}
static inline void full_wr16(uint32_t a,uint16_t v){wr16(a,v);full_invalidate(a,2);}
static inline void full_wr32(uint32_t a,uint32_t v){wr32(a,v);full_invalidate(a,4);}
#define wr8 full_wr8
#define wr16 full_wr16
#define wr32 full_wr32
'''+body+'''
#undef wr8
#undef wr16
#undef wr32
'''


if __name__=='__main__':
    (ROOT.parent/'native/full_semantics.h').write_text(generate_semantics(),encoding='utf-8')
