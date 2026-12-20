#include "aot_runtime.h"
#include "aot_generated.h"
#include <stdio.h>
#include <string.h>

extern uint32_t hle_tab_count(void);

/* Stable saved-state thunk addresses; do not add entries to the HLE table.
   Slot 4095 belongs to skill_runtime. These slots must never be reordered. */
enum { FIRST_SLOT=4092, SLOT_LIMIT=4095, QUANTUM=4096 };
_Static_assert(AOT_BLOCK_COUNT<=SLOT_LIMIT-FIRST_SLOT,"Reserved AOT slots exhausted");
_Static_assert(sizeof(CPU)==136,"ARM64 CPU register ABI");
static int enabled;
static unsigned char installed[AOT_BLOCK_COUNT];
static void (*dispatch_original)(uint32_t);
static struct {unsigned long long calls,instructions,yields,fallbacks;} stats[AOT_BLOCK_COUNT];

static void make_patch(unsigned i,uint8_t patch[5]){
    patch[0]=0xe9;
    uint32_t displacement=HLE_BASE+(FIRST_SLOT+i)*4u-aot_blocks[i].entry-5;
    memcpy(patch+1,&displacement,4);
}
static int is_patched(unsigned i){
    uint8_t patch[5];make_patch(i,patch);
    return !memcmp(gmem+aot_blocks[i].entry,patch,5);
}
static void restore(unsigned i){
    if(gmem&&is_patched(i))memcpy(gmem+aot_blocks[i].entry,aot_blocks[i].signature,5);
    installed[i]=0;
}
static int matches(unsigned i){
    const AotBlock *b=&aot_blocks[i];const uint8_t *code=gmem+b->entry;
    return (!memcmp(code,b->signature,5)||is_patched(i))&&
           !memcmp(code+5,b->signature+5,b->size-5);
}
static void protect_resume(void){
    /* An instruction boundary can lie inside the five-byte entry jump. A
       budget yield or an older state must resume the ORIGINAL instruction. */
    for(unsigned i=0;i<AOT_BLOCK_COUNT;i++)
        if(cpu.eip>aot_blocks[i].entry&&cpu.eip<aot_blocks[i].entry+5)restore(i);
}
static void aot_dispatch(uint32_t index){
    if(index<FIRST_SLOT||index>=FIRST_SLOT+AOT_BLOCK_COUNT||index<hle_tab_count()){
        dispatch_original(index);return;
    }
    unsigned i=index-FIRST_SLOT;const AotBlock *b=&aot_blocks[i];
    /* cpu_run counted the entry JMP. Account for original instructions only,
       also when loading a state stopped at this reserved HLE thunk. */
    cpu.icount--;
    cpu.eip=b->entry;
    if(!enabled||!installed[i]||!matches(i)){
        restore(i);stats[i].fallbacks++;return;
    }
    stats[i].calls++;
    AotMemory memory={gmem,MEM_SIZE,g_code_lo,g_code_hi};
    unsigned budget=QUANTUM-(unsigned)(cpu.icount&(QUANTUM-1));
    /* Each selected entry starts with a straight-line prologue. Finish at
       least its five original bytes so normal budget yields keep the hook. */
    if(budget<5)budget=5;
    AotResult result=b->run(&cpu,&memory,budget);
    stats[i].instructions+=result.instructions;
    if(result.reason==AOT_BUDGET)stats[i].yields++;
    else if(result.reason!=AOT_RETURN){
        /* The interpreter may now perform a code write, including to another
           AOT entry. Expose original bytes at every AOT entry before resuming. */
        for(unsigned j=0;j<AOT_BLOCK_COUNT;j++)restore(j);
        stats[i].fallbacks++;
    }
    protect_resume();
}
void aot_runtime_enable(int on){enabled=!!on;}
void aot_runtime_bind(void){
    if(hle_dispatch!=aot_dispatch)dispatch_original=hle_dispatch;
    if(dispatch_original)hle_dispatch=aot_dispatch;
}
void aot_runtime_install(void){
    unsigned active=0;
    if(!gmem||!dispatch_original)return;
    int slots_available=hle_tab_count()<=FIRST_SLOT;
    for(unsigned i=0;i<AOT_BLOCK_COUNT;i++){
        const AotBlock *b=&aot_blocks[i];installed[i]=0;
        if(!enabled||!slots_available||!matches(i)||
           (cpu.eip>b->entry&&cpu.eip<b->entry+5)){
            restore(i);continue;
        }
        uint8_t patch[5];make_patch(i,patch);memcpy(gmem+b->entry,patch,5);
        installed[i]=1;active++;
    }
    fprintf(stderr,"[AOT] enabled=%d installed=%u/%u slots_available=%d\n",
            enabled,active,(unsigned)AOT_BLOCK_COUNT,slots_available);
}
void aot_runtime_report(char *out,int size){
    if(size<=0)return;
    unsigned active=0;unsigned long long calls=0,instructions=0,yields=0,fallbacks=0;
    for(unsigned i=0;i<AOT_BLOCK_COUNT;i++){
        active+=installed[i]!=0;calls+=stats[i].calls;instructions+=stats[i].instructions;
        yields+=stats[i].yields;fallbacks+=stats[i].fallbacks;
    }
    snprintf(out,(size_t)size,"[AOT] enabled=%d active=%u calls=%llu instructions=%llu yields=%llu fallback=%llu\n",
             enabled,active,calls,instructions,yields,fallbacks);
}
