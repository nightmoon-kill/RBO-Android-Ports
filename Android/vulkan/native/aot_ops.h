#pragma once
#include "cpu.h"
#include <string.h>

typedef struct {uint8_t *bytes;size_t size;uint32_t code_lo,code_hi;} AotMemory;
enum {AOT_RETURN=1,AOT_BUDGET=2,AOT_MEMORY=3,AOT_UNSUPPORTED=4};
typedef struct {unsigned instructions,reason;} AotResult;
typedef AotResult (*AotFunction)(CPU *,AotMemory *,unsigned);
typedef struct {const char *name;uint32_t entry;unsigned size;const uint8_t *signature;AotFunction run;} AotBlock;
static inline AotResult aot_result(unsigned n,unsigned reason){AotResult r={n,reason};return r;}
static inline int aot_range(AotMemory *m,uint32_t address,unsigned size){return address<=m->size&&size<=m->size-address;}
static inline int aot_read(AotMemory *m,uint32_t address,unsigned size,uint32_t *out){
    if(!aot_range(m,address,size))return 0;*out=0;memcpy(out,m->bytes+address,size);return 1;
}
static inline int aot_writable(AotMemory *m,uint32_t address,unsigned size){
    return aot_range(m,address,size)&&!(address<m->code_hi&&(uint64_t)address+size>m->code_lo);
}
static inline void aot_write(AotMemory *m,uint32_t address,unsigned size,uint32_t value){memcpy(m->bytes+address,&value,size);}
static inline uint32_t aot_mask(unsigned bits){return bits==32?0xffffffffu:((1u<<bits)-1);}
static inline uint32_t aot_reg(CPU *c,unsigned reg,unsigned bits,unsigned shift){return (c->r[reg]>>shift)&aot_mask(bits);}
static inline void aot_setreg(CPU *c,unsigned reg,unsigned bits,unsigned shift,uint32_t value){
    uint32_t mask=aot_mask(bits)<<shift;c->r[reg]=(c->r[reg]&~mask)|((value<<shift)&mask);
}
static inline void aot_szp(CPU *c,uint32_t value,unsigned bits){
    value&=aot_mask(bits);c->ZF=value==0;c->SF=(value>>(bits-1))&1;
    value&=255;value^=value>>4;value^=value>>2;value^=value>>1;c->PF=(value&1)^1;
}
/* Preserve the interpreter's flag semantics, including its defined AF for logic. */
static inline uint32_t aot_alu(CPU *c,unsigned op,uint32_t a,uint32_t b,unsigned bits){
    uint32_t mask=aot_mask(bits),sign=1u<<(bits-1),r;a&=mask;b&=mask;
    if(op==0||op==2){uint32_t carry=op==2?c->CF:0;uint64_t wide=(uint64_t)a+b+carry;
        r=(uint32_t)wide&mask;c->CF=wide>mask;c->OF=((a^r)&(b^r)&sign)!=0;c->AF=((a^b^r)&16)!=0;
    }else if(op==3||op==5||op==7){uint32_t carry=op==3?c->CF:0;
        r=(a-b-carry)&mask;c->CF=(uint64_t)a<(uint64_t)b+carry;c->OF=((a^b)&(a^r)&sign)!=0;c->AF=((a^b^r)&16)!=0;
    }else{r=op==1?a|b:op==4?a&b:a^b;c->CF=0;c->OF=0;c->AF=0;}
    aot_szp(c,r,bits);return op==7?a:r;
}
static inline int aot_condition(CPU *c,unsigned cc){
    int result;switch(cc>>1){case 0:result=c->OF;break;case 1:result=c->CF;break;case 2:result=c->ZF;break;
        case 3:result=c->CF||c->ZF;break;case 4:result=c->SF;break;case 5:result=c->PF;break;
        case 6:result=c->SF!=c->OF;break;default:result=c->ZF||(c->SF!=c->OF);break;}
    return (cc&1)?!result:result;
}
