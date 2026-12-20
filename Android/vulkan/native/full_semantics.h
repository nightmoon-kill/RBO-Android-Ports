/* Generated from cpu.c semantics by recomp/full_semantics.py.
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

static inline uint32_t getreg(int sz,int n){
    if(sz==4) return cpu.r[n];
    if(sz==2) return cpu.r[n]&0xFFFF;
    return n<4 ? (cpu.r[n]&0xFF) : ((cpu.r[n-4]>>8)&0xFF);
}
static inline void setreg(int sz,int n,uint32_t v){
    if(sz==4) cpu.r[n]=v;
    else if(sz==2) cpu.r[n]=(cpu.r[n]&0xFFFF0000u)|(v&0xFFFF);
    else if(n<4) cpu.r[n]=(cpu.r[n]&0xFFFFFF00u)|(v&0xFF);
    else cpu.r[n-4]=(cpu.r[n-4]&0xFFFF00FFu)|((v&0xFF)<<8);
}
static inline uint32_t rdm(int sz,uint32_t a){ return sz==4?rd32(a):sz==2?rd16(a):rd8(a); }
static inline void wrm(int sz,uint32_t a,uint32_t v){ if(sz==4)wr32(a,v); else if(sz==2)wr16(a,v); else wr8(a,v); }
static inline uint32_t szmask(int sz){ return sz==4?0xFFFFFFFFu:sz==2?0xFFFFu:0xFFu; }
static inline uint32_t szsign(int sz){ return sz==4?0x80000000u:sz==2?0x8000u:0x80u; }
static inline void push32(uint32_t v){ cpu.r[ESP]-=4; wr32(cpu.r[ESP],v); }
static inline uint32_t pop32(void){ uint32_t v=rd32(cpu.r[ESP]); cpu.r[ESP]+=4; return v; }
static inline void push16(uint16_t v){ cpu.r[ESP]-=2; wr16(cpu.r[ESP],v); }
static inline uint16_t pop16(void){ uint16_t v=rd16(cpu.r[ESP]); cpu.r[ESP]+=2; return v; }

#define PAR2(n) n, n^1, n^1, n
#define PAR4(n) PAR2(n), PAR2(n^1), PAR2(n^1), PAR2(n)
#define PAR6(n) PAR4(n), PAR4(n^1), PAR4(n^1), PAR4(n)
static const uint8_t par_tab[256]={ PAR6(1), PAR6(0), PAR6(0), PAR6(1) };   /* 1 when the low byte has an even number of set bits */
static inline int parity8(uint32_t v){ return par_tab[v&0xFF]; }
static inline void setszp(uint32_t res,int sz){
    res&=szmask(sz);
    cpu.ZF = res==0; cpu.SF = (res&szsign(sz))!=0; cpu.PF = parity8(res);
}

/* ---------- flags / ALU ---------- */
static inline uint32_t alu(int op,uint32_t a,uint32_t b,int sz){
    uint32_t m=szmask(sz), s=szsign(sz);
    a&=m; b&=m;
    uint64_t r; uint32_t res;
    switch(op){
    case 0: case 2: { /* add/adc */
        uint32_t c = (op==2)?cpu.CF:0;
        r=(uint64_t)a+b+c; res=(uint32_t)r&m;
        cpu.CF = r>m; cpu.OF = ((a^res)&(b^res)&s)!=0; cpu.AF=((a^b^res)&0x10)!=0;
        setszp(res,sz); return res; }
    case 3: case 5: case 7: { /* sbb/sub/cmp */
        uint32_t c = (op==3)?cpu.CF:0;
        r=(uint64_t)a-b-c; res=(uint32_t)r&m;
        cpu.CF = ((uint64_t)a < (uint64_t)b+c); cpu.OF = ((a^b)&(a^res)&s)!=0; cpu.AF=((a^b^res)&0x10)!=0;
        setszp(res,sz); return op==7?a:res; }
    case 1: res=a|b; break;
    case 4: res=a&b; break;
    default: res=a^b; break; /* 6 */
    }
    cpu.CF=0; cpu.OF=0; cpu.AF=0; setszp(res,sz); return res;
}

/* 32-bit ALU fast path: same flag results as alu(op,a,b,4), without the size-generic masking */
#define SZP32(res) do{ cpu.ZF=((res)==0); cpu.SF=(uint8_t)((res)>>31); cpu.PF=(uint8_t)parity8(res); }while(0)
static inline __attribute__((always_inline)) uint32_t alu32(int op,uint32_t a,uint32_t b){
    uint32_t res;
    switch(op){
    case 0: res=a+b; cpu.CF=(res<a); cpu.OF=(uint8_t)(((a^res)&(b^res))>>31); cpu.AF=(uint8_t)(((a^b^res)>>4)&1); SZP32(res); return res;
    case 2: { uint64_t r=(uint64_t)a+b+cpu.CF; res=(uint32_t)r; cpu.CF=(uint8_t)(r>>32); cpu.OF=(uint8_t)(((a^res)&(b^res))>>31); cpu.AF=(uint8_t)(((a^b^res)>>4)&1); SZP32(res); return res; }
    case 5: res=a-b; cpu.CF=(a<b); cpu.OF=(uint8_t)(((a^b)&(a^res))>>31); cpu.AF=(uint8_t)(((a^b^res)>>4)&1); SZP32(res); return res;
    case 7: res=a-b; cpu.CF=(a<b); cpu.OF=(uint8_t)(((a^b)&(a^res))>>31); cpu.AF=(uint8_t)(((a^b^res)>>4)&1); SZP32(res); return a;
    case 3: { uint32_t c=cpu.CF; res=a-b-c; cpu.CF=((uint64_t)a<(uint64_t)b+c); cpu.OF=(uint8_t)(((a^b)&(a^res))>>31); cpu.AF=(uint8_t)(((a^b^res)>>4)&1); SZP32(res); return res; }
    case 1: res=a|b; break;
    case 4: res=a&b; break;
    default: res=a^b; break;
    }
    cpu.CF=0; cpu.OF=0; cpu.AF=0; SZP32(res); return res;
}
#define ALU(op,a,b,sz) ((sz)==4 ? alu32((op),(a),(b)) : alu((op),(a),(b),(sz)))
static inline uint32_t incdec(int dec,uint32_t a,int sz){
    uint8_t cf=cpu.CF; uint32_t r = sz==4 ? (dec? alu32(5,a,1) : alu32(0,a,1)) : alu(dec?5:0,a,1,sz); cpu.CF=cf; return r;
}
static inline int cond(int cc){
    int r;
    switch(cc>>1){
    case 0: r=cpu.OF; break;
    case 1: r=cpu.CF; break;
    case 2: r=cpu.ZF; break;
    case 3: r=cpu.CF||cpu.ZF; break;
    case 4: r=cpu.SF; break;
    case 5: r=cpu.PF; break;
    case 6: r=cpu.SF!=cpu.OF; break;
    default: r=cpu.ZF||(cpu.SF!=cpu.OF); break;
    }
    return (cc&1)?!r:r;
}
static inline uint32_t get_eflags(void){
    return 2u|cpu.CF|(cpu.PF<<2)|(cpu.AF<<4)|(cpu.ZF<<6)|(cpu.SF<<7)|(1u<<9)|(cpu.DF<<10)|(cpu.OF<<11);
}
static inline void set_eflags(uint32_t f){
    cpu.CF=f&1; cpu.PF=(f>>2)&1; cpu.AF=(f>>4)&1; cpu.ZF=(f>>6)&1; cpu.SF=(f>>7)&1; cpu.DF=(f>>10)&1; cpu.OF=(f>>11)&1;
}

static inline uint32_t shiftop(int op,uint32_t v,uint32_t cnt,int sz){
    uint32_t m=szmask(sz), s=szsign(sz); int bits=sz*8;
    v&=m;
    if(op==2||op==3){ cnt&=31; cnt%= (bits+1); } else cnt&=31;
    if(cnt==0) return v;
    uint32_t res=v;
    switch(op){
    case 0: { uint32_t c=cnt%bits; res=((v<<c)|(v>>(bits-c)))&m; if(c==0)res=v; cpu.CF=res&1; cpu.OF=((res&s)!=0)^cpu.CF; return res; }
    case 1: { uint32_t c=cnt%bits; res=((v>>c)|(v<<(bits-c)))&m; if(c==0)res=v; cpu.CF=(res&s)!=0; cpu.OF=((res&s)!=0)^((res&(s>>1))!=0); return res; }
    case 2: { uint64_t x=((uint64_t)cpu.CF<<bits)|v; uint64_t full=((uint64_t)1<<(bits+1))-1;
              x=((x<<cnt)|(x>>(bits+1-cnt)))&full; res=(uint32_t)x&m; cpu.CF=(x>>bits)&1; cpu.OF=((res&s)!=0)^cpu.CF; return res; }
    case 3: { uint64_t x=((uint64_t)cpu.CF<<bits)|v; uint64_t full=((uint64_t)1<<(bits+1))-1;
              x=((x>>cnt)|(x<<(bits+1-cnt)))&full; res=(uint32_t)x&m; cpu.CF=(x>>bits)&1; cpu.OF=((res&s)!=0)^((res&(s>>1))!=0); return res; }
    case 4: case 6:
        cpu.CF = cnt<=(uint32_t)bits ? ((v>>(bits-cnt))&1) : 0;
        res = cnt>=(uint32_t)bits?0:(v<<cnt)&m;
        cpu.OF = ((res&s)!=0)^cpu.CF; setszp(res,sz); return res;
    case 5:
        cpu.CF = (v>>(cnt-1))&1; res = cnt>=(uint32_t)bits?0:(v>>cnt);
        cpu.OF = (v&s)!=0; setszp(res,sz); return res;
    default: { /* sar */
        int32_t sv = sz==4?(int32_t)v: sz==2?(int16_t)v:(int8_t)v;
        cpu.CF = (cnt>=32)? (sv<0) : (((int64_t)sv>>(cnt-1))&1);
        res = (uint32_t)((cnt>=32)?(sv<0?-1:0):(sv>>cnt))&m;
        cpu.OF=0; setszp(res,sz); return res; }
    }
}


#define ST(i) cpu.st[(cpu.top+(i))&7]
static inline void fpush(double v){ cpu.top=(cpu.top-1)&7; cpu.st[cpu.top]=v; }
static inline double fpop(void){ double v=cpu.st[cpu.top]; cpu.top=(cpu.top+1)&7; return v; }
static inline void fcmp_set(double a,double b){
    cpu.fsw_cc &= ~((1<<8)|(1<<9)|(1<<10)|(1<<14));
    if(isnan(a)||isnan(b)) cpu.fsw_cc |= (1<<8)|(1<<10)|(1<<14);
    else if(a>b) {}
    else if(a<b) cpu.fsw_cc |= (1<<8);
    else cpu.fsw_cc |= (1<<14);
}
static inline void fcomi_set(double a,double b){
    cpu.OF=0; cpu.SF=0; cpu.AF=0;
    if(isnan(a)||isnan(b)){cpu.ZF=1;cpu.PF=1;cpu.CF=1;}
    else if(a>b){cpu.ZF=0;cpu.PF=0;cpu.CF=0;}
    else if(a<b){cpu.ZF=0;cpu.PF=0;cpu.CF=1;}
    else {cpu.ZF=1;cpu.PF=0;cpu.CF=0;}
}
static inline double fround(double v){
    switch((cpu.fcw>>10)&3){
    case 0: return nearbyint(v);   /* default rounding mode: nearest-even */
    case 1: return floor(v);
    case 2: return ceil(v);
    default: return trunc(v);
    }
}
static inline double farith(int op,double a,double b){ /* a op b */
    switch(op){ case 0: return a+b; case 1: return a*b; case 4: return a-b; case 5: return b-a; case 6: return a/b; default: return b/a; }
}
static inline uint16_t get_fsw(void){ return cpu.fsw_cc | (uint16_t)(cpu.top<<11); }
static inline void fst80(uint32_t a,double v){
    uint64_t bits; memcpy(&bits,&v,8);
    uint16_t sign=bits>>63; int e=(bits>>52)&0x7FF; uint64_t frac=bits&0xFFFFFFFFFFFFFull;
    uint64_t mant; uint16_t exp;
    if(e==0 && frac==0){ mant=0; exp=0; }
    else if(e==0x7FF){ exp=0x7FFF; mant=0x8000000000000000ull|(frac<<11); }
    else if(e==0){ /* denormal */ int sh=0; uint64_t f=frac; while(!(f&(1ull<<52))){f<<=1;sh++;} exp=1-1023+16383-sh+0; mant=f<<11; }
    else { exp=e-1023+16383; mant=0x8000000000000000ull|(frac<<11); }
    *(uint64_t*)(gmem+a)=mant; *(uint16_t*)(gmem+a+8)=(sign<<15)|exp;
}
static inline double fld80(uint32_t a){
    uint64_t mant=*(uint64_t*)(gmem+a); uint16_t se=*(uint16_t*)(gmem+a+8);
    int sign=se>>15, exp=se&0x7FFF;
    if(exp==0&&mant==0) return sign?-0.0:0.0;
    double v=ldexp((double)mant, exp-16383-63);
    return sign?-v:v;
}

static inline __attribute__((always_inline)) void fpu(uint8_t op,uint32_t eip0,int mod_,int reg_,int rm_,uint32_t ea_){
    int r=reg_;
    if(mod_!=3){
        uint32_t a=ea_;full_invalidate(a,10);
        switch(op){
        case 0xD8: case 0xDC: {
            double m = op==0xD8 ? (double)*(float*)(gmem+a) : *(double*)(gmem+a);
            if(a+7>=MEM_SIZE) gfault("fpu read",a);
            if(r==2||r==3){ fcmp_set(ST(0),m); if(r==3) fpop(); }
            else ST(0)=farith(r,ST(0),m);
            return; }
        case 0xDA: case 0xDE: {
            double m = op==0xDA ? (double)(int32_t)rd32(a) : (double)(int16_t)rd16(a);
            if(r==2||r==3){ fcmp_set(ST(0),m); if(r==3) fpop(); }
            else ST(0)=farith(r,ST(0),m);
            return; }
        case 0xD9:
            switch(r){
            case 0: { uint32_t u=rd32(a); float f; memcpy(&f,&u,4); fpush(f); return; }
            case 2: case 3: { float f=(float)ST(0); uint32_t u; memcpy(&u,&f,4); wr32(a,u); if(r==3)fpop(); return; }
            case 5: cpu.fcw=rd16(a); return;
            case 7: wr16(a,cpu.fcw); return;
            case 4: case 6: return; /* fldenv/fnstenv: ignore */
            }
            break;
        case 0xDB:
            switch(r){
            case 0: fpush((double)(int32_t)rd32(a)); return;
            case 2: case 3: { double v=fround(ST(0)); int32_t i = (v>=2147483648.0||v<-2147483648.0||isnan(v))?(int32_t)0x80000000:(int32_t)v; wr32(a,(uint32_t)i); if(r==3)fpop(); return; }
            case 5: rd8(a+9); fpush(fld80(a)); return;
            case 7: rd8(a+9); fst80(a,ST(0)); fpop(); return;
            }
            break;
        case 0xDD:
            switch(r){
            case 0: rd8(a+7); fpush(*(double*)(gmem+a)); return;
            case 2: case 3: rd8(a+7); *(double*)(gmem+a)=ST(0); if(r==3)fpop(); return;
            case 7: wr16(a,get_fsw()); return;
            case 4: case 6: return;
            }
            break;
        case 0xDF:
            switch(r){
            case 0: fpush((double)(int16_t)rd16(a)); return;
            case 2: case 3: { double v=fround(ST(0)); int16_t i=(v>=32768.0||v<-32768.0||isnan(v))?(int16_t)0x8000:(int16_t)v; wr16(a,(uint16_t)i); if(r==3)fpop(); return; }
            case 5: rd8(a+7); fpush((double)(int64_t)*(int64_t*)(gmem+a)); return;
            case 7: { rd8(a+7); double v=fround(ST(0)); int64_t i=(v>=9.2233720368547758e18||v<-9.2233720368547758e18||isnan(v))?INT64_MIN:(int64_t)v; *(int64_t*)(gmem+a)=i; fpop(); return; }
            }
            break;
        }
        { full_stop(eip0,"unsupported x87 form");return; }
    }
    int i=rm_;
    switch(op){
    case 0xD8:
        if(r==2||r==3){ fcmp_set(ST(0),ST(i)); if(r==3)fpop(); }
        else ST(0)=farith(r,ST(0),ST(i));
        return;
    case 0xDC: {
        int rr=r; if(rr==4)rr=5; else if(rr==5)rr=4; else if(rr==6)rr=7; else if(rr==7)rr=6;
        if(r>=2&&r<=3) { full_stop(eip0,"unsupported x87 form");return; }
        ST(i)=farith(rr,ST(i),ST(0)); /* farith(op,a,b): 4: a-b, 5: b-a */
        return; }
    case 0xDE: {
        if(r==3 && i==1){ fcmp_set(ST(0),ST(1)); fpop(); fpop(); return; }
        int rr=r; if(rr==4)rr=5; else if(rr==5)rr=4; else if(rr==6)rr=7; else if(rr==7)rr=6;
        if(r==2||r==3) { full_stop(eip0,"unsupported x87 form");return; }
        ST(i)=farith(rr,ST(i),ST(0)); fpop(); return; }
    case 0xD9:
        switch(r){
        case 0: fpush(ST(i)); return;
        case 1: { double t=ST(0); ST(0)=ST(i); ST(i)=t; return; }
        case 2: return; /* fnop */
        case 4:
            switch(i){
            case 0: ST(0)=-ST(0); return;
            case 1: ST(0)=fabs(ST(0)); return;
            case 4: fcmp_set(ST(0),0.0); return;
            case 5: { double v=ST(0); cpu.fsw_cc&=~((1<<8)|(1<<9)|(1<<10)|(1<<14)); if(signbit(v))cpu.fsw_cc|=1<<9;
                      if(isnan(v))cpu.fsw_cc|=1<<8; else if(isinf(v))cpu.fsw_cc|=(1<<8)|(1<<10); else if(v==0)cpu.fsw_cc|=1<<14; else cpu.fsw_cc|=1<<10; return; }
            }
            break;
        case 5:
            switch(i){
            case 0: fpush(1.0); return;
            case 1: fpush(log2(10.0)); return;
            case 2: fpush(M_LOG2E); return;
            case 3: fpush(M_PI); return;
            case 4: fpush(log10(2.0)); return;
            case 5: fpush(M_LN2); return;
            case 6: fpush(0.0); return;
            }
            break;
        case 6:
            switch(i){
            case 0: ST(0)=pow(2.0,ST(0))-1.0; return;
            case 1: { double x=ST(1),y=ST(0); fpop(); ST(0)=x*log2(y); return; }
            case 2: ST(0)=tan(ST(0)); fpush(1.0); cpu.fsw_cc&=~(1<<10); return;
            case 3: { double x=ST(0),y=ST(1); fpop(); ST(0)=atan2(y,x); return; }
            case 5: { /* FPREM1: nearest-even remainder, with bounded partial reduction. */
                double a=ST(0),b=ST(1);int quotient=0;
                if(isfinite(a)&&isfinite(b)&&a!=0&&b!=0&&ilogb(a)-ilogb(b)>=64){
                    int distance=ilogb(a)-ilogb(b);ST(0)=fmod(a,ldexp(b,distance-32));cpu.fsw_cc|=1<<10;
                }else{
                    ST(0)=remquo(a,b,&quotient);
                    cpu.fsw_cc&=~((1<<8)|(1<<9)|(1<<10)|(1<<14));
                    uint32_t magnitude=quotient<0?0u-(uint32_t)quotient:(uint32_t)quotient;
                    cpu.fsw_cc|=((magnitude>>2)&1)<<8|(magnitude&1)<<9|((magnitude>>1)&1)<<14;
                }
                return; }
            case 6: cpu.top=(cpu.top-1)&7; return;
            case 7: cpu.top=(cpu.top+1)&7; return;
            }
            break;
        case 7:
            switch(i){
            case 0: { double a=ST(0),b=ST(1); ST(0)=fmod(a,b); cpu.fsw_cc&=~(1<<10); return; }
            case 1: { double x=ST(1),y=ST(0); fpop(); ST(0)=x*log2(y+1.0); return; }
            case 2: ST(0)=sqrt(ST(0)); return;
            case 3: { double v=ST(0); ST(0)=sin(v); fpush(cos(v)); cpu.fsw_cc&=~(1<<10); return; }
            case 4: ST(0)=nearbyint(ST(0)); return;
            case 5: ST(0)=ST(0)*pow(2.0,trunc(ST(1))); return;
            case 6: ST(0)=sin(ST(0)); return;
            case 7: ST(0)=cos(ST(0)); return;
            }
            break;
        }
        break;
    case 0xDA:
        if(r==5&&i==1){ fcmp_set(ST(0),ST(1)); fpop(); fpop(); return; }
        if(r<4){ int c; switch(r){case 0:c=cpu.CF;break;case 1:c=cpu.ZF;break;case 2:c=cpu.CF||cpu.ZF;break;default:c=cpu.PF;} if(c) ST(0)=ST(i); return; }
        break;
    case 0xDB:
        if(r<4){ int c; switch(r){case 0:c=!cpu.CF;break;case 1:c=!cpu.ZF;break;case 2:c=!(cpu.CF||cpu.ZF);break;default:c=!cpu.PF;} if(c) ST(0)=ST(i); return; }
        if(r==4){ if(i==2){ cpu.fsw_cc=0; return; } if(i==3){ cpu.fcw=0x37F; cpu.fsw_cc=0; cpu.top=0; return; } }
        if(r==5){ fcomi_set(ST(0),ST(i)); return; }
        if(r==6){ fcomi_set(ST(0),ST(i)); return; }
        break;
    case 0xDD:
        switch(r){
        case 0: return; /* ffree */
        case 2: ST(i)=ST(0); return;
        case 3: ST(i)=ST(0); fpop(); return;
        case 4: fcmp_set(ST(0),ST(i)); return;
        case 5: fcmp_set(ST(0),ST(i)); fpop(); return;
        }
        break;
    case 0xDF:
        if(r==4&&i==0){ cpu.r[EAX]=(cpu.r[EAX]&0xFFFF0000u)|get_fsw(); return; }
        if(r==5){ fcomi_set(ST(0),ST(i)); fpop(); return; }
        if(r==6){ fcomi_set(ST(0),ST(i)); fpop(); return; }
        break;
    }
    { full_stop(eip0,"unsupported x87 form");return; }
}


static inline void strop(uint8_t op,int rep,int opsz){ /* rep: 0 none, 1 repe/rep, 2 repne */
    int sz=(op&1)?opsz:1; int d=cpu.DF?-sz:sz;
    uint32_t cnt = rep? cpu.r[ECX]:1;
    if((op&0xFE)==0xA4||(op&0xFE)==0xAA){
        uint64_t length=(uint64_t)cnt*(unsigned)sz;
        uint32_t first=cpu.DF&&cnt?cpu.r[EDI]-(cnt-1)*(unsigned)sz:cpu.r[EDI];
        full_invalidate(first,length);
    }
    /* fast paths: rep movs / rep stos going forward, whole range inside guest memory (otherwise fall through to the exact element loop) */
    if(rep==1 && !cpu.DF && cnt>1 && ((op&0xFE)==0xA4 || (op&0xFE)==0xAA)){
        uint64_t len=(uint64_t)cnt*(uint64_t)sz, dst=cpu.r[EDI];
        if((op&0xFE)==0xA4){
            uint64_t src=cpu.r[ESI];
            if(src+len<=MEM_SIZE && dst+len<=MEM_SIZE && !(dst>src && dst<src+len)){   /* overlap with dst ahead of src must replicate element by element */
                memmove(gmem+dst,gmem+src,(size_t)len);
                cpu.r[ESI]=(uint32_t)(src+len); cpu.r[EDI]=(uint32_t)(dst+len); cpu.r[ECX]=0; return;
            }
        } else if(dst+len<=MEM_SIZE){
            uint32_t v=getreg(sz,EAX); uint8_t *p=gmem+dst;
            if(sz==1) memset(p,(int)(v&0xFF),(size_t)len);
            else if(sz==2){ uint16_t w=(uint16_t)v; for(uint32_t i=0;i<cnt;i++) ((uint16_t*)p)[i]=w; }
            else { for(uint32_t i=0;i<cnt;i++) ((uint32_t*)p)[i]=v; }
            cpu.r[EDI]=(uint32_t)(dst+len); cpu.r[ECX]=0; return;
        }
    }
    while(cnt){
        switch(op&0xFE){
        case 0xA4: wrm(sz,cpu.r[EDI],rdm(sz,cpu.r[ESI])); cpu.r[ESI]+=d; cpu.r[EDI]+=d; break;
        case 0xAA: wrm(sz,cpu.r[EDI],getreg(sz,EAX)); cpu.r[EDI]+=d; break;
        case 0xAC: setreg(sz,EAX,rdm(sz,cpu.r[ESI])); cpu.r[ESI]+=d; break;
        case 0xA6: alu(7,rdm(sz,cpu.r[ESI]),rdm(sz,cpu.r[EDI]),sz); cpu.r[ESI]+=d; cpu.r[EDI]+=d; break;
        case 0xAE: alu(7,getreg(sz,EAX),rdm(sz,cpu.r[EDI]),sz); cpu.r[EDI]+=d; break;
        }
        if(rep){ cpu.r[ECX]--; cnt=cpu.r[ECX];
            if((op&0xFE)==0xA6||(op&0xFE)==0xAE){ if(rep==1 && !cpu.ZF) break; if(rep==2 && cpu.ZF) break; } }
        else cnt=0;
    }
}


#undef wr8
#undef wr16
#undef wr32
