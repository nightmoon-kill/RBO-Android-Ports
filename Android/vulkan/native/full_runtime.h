#pragma once
#include "cpu.h"
#include "state.h"

typedef unsigned (*FullPage)(unsigned budget,uint32_t stop);
void full_enable(int enabled);
void full_bind(void (*run)(uint32_t),void (*state)(StateIO*),int (*profile)(char*,int));
void full_prepare(void);
void full_report(char *out,int size);
void full_stop(uint32_t pc,const char *reason);
int full_patch_step(uint32_t pc);
int full_matches(uint32_t offset,unsigned size);
extern unsigned char full_dirty_pages[];
extern uint64_t full_instruction_count;
void full_mark_range(uint32_t address,uint64_t size);
/* Most stores are far from executable memory. Keep this check inlined. */
static inline void full_invalidate(uint32_t address,uint64_t size){
    if(__builtin_expect(size&&address<g_code_hi&&(uint64_t)address+size>g_code_lo,0))
        full_mark_range(address,size);
}
