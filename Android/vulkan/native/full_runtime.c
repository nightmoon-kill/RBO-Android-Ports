#include "full_runtime.h"
#ifndef FULL_IMAGE_INDEX
#define FULL_IMAGE_INDEX "full_generated/index.h"
#endif
#include FULL_IMAGE_INDEX
#include <stdio.h>
#include <string.h>

extern int sched_multi;
extern volatile int g_state_req,g_paused,g_cheat_flag;
void state_service(void);void hle_pause_wait(void);void cheat_service(void);
static int enabled,ready;
static void (*original_run)(uint32_t);
static void (*original_state)(StateIO*);
static int (*original_profile)(char*,int);
static uint64_t next_slice,prof_next=4096;
static uint32_t histogram[16384];
unsigned char full_dirty_pages[FULL_PAGE_COUNT];
uint64_t full_instruction_count;
static uint64_t dispatches,patch_steps,stops,native_slices;
int full_overlay_step(uint32_t pc);
static int overlay_address(uint32_t pc){
    return pc==0x41145du||pc==0x411630u||(pc>=0x485e50u&&pc<0x485fd1u);
}

void full_enable(int on){enabled=!!on;}
void full_bind(void (*run)(uint32_t),void (*state)(StateIO*),int (*profile)(char*,int)){
    original_run=run;original_state=state;original_profile=profile;
}
void full_stop(uint32_t pc,const char *reason){
    cpu.eip=pc;cpu.halted=1;stops++;
    fprintf(stderr,"[Full AOT STOP] pc=%08x reason=%s icount=%llu bytes=",pc,reason,(unsigned long long)cpu.icount);
    if(gmem&&pc<MEM_SIZE-16)for(unsigned i=0;i<16;i++)fprintf(stderr,"%02x",gmem[pc+i]);
    fprintf(stderr,"\n");fflush(stderr);
}
void full_mark_range(uint32_t address,uint64_t size){
    if(!size||address>=FULL_CODE_HI||(uint64_t)address+size<=FULL_CODE_LO)return;
    uint64_t end=(uint64_t)address+size;
    if(address<FULL_CODE_LO)address=FULL_CODE_LO;
    if(end>FULL_CODE_HI)end=FULL_CODE_HI;
    memset(full_dirty_pages+((address-FULL_CODE_LO)>>12),1,(size_t)(((end-1-FULL_CODE_LO)>>12)-((address-FULL_CODE_LO)>>12)+1));
}
int full_matches(uint32_t offset,unsigned size){
    if(offset>FULL_CODE_SIZE||size>FULL_CODE_SIZE-offset)return 0;
    const uint8_t *actual=gmem+FULL_CODE_LO+offset,*expected=full_original_text+offset;
    if(!memcmp(actual,expected,size))return 1;
    for(unsigned i=0;i<size;i++)if(actual[i]!=expected[i]&&!full_dynamic_bytes[offset+i])return 0;
    return 1;
}
int full_patch_step(uint32_t pc){
    if(overlay_address(pc)&&full_overlay_step(pc)){patch_steps++;return 1;}
    /* In addition to the exact Thai overlay above, accept engine-installed
       HLE jumps and padding. All other guest code has static native C. */
    if(gmem[pc]==0xe9&&pc<=FULL_CODE_HI-5){
        uint32_t displacement;memcpy(&displacement,gmem+pc+1,4);
        uint32_t target=pc+5+displacement;
        if(target>=HLE_BASE&&target<EXIT_MAGIC){cpu.eip=target;patch_steps++;return 1;}
    }
    if(gmem[pc]==0x90){cpu.eip=pc+1;patch_steps++;return 1;}
    full_stop(pc,"modified instruction outside supported engine patches");return 0;
}
void full_prepare(void){
    ready=0;if(!enabled||!gmem)return;
    if(g_code_lo!=FULL_CODE_LO||g_code_hi!=FULL_CODE_HI){full_stop(cpu.eip,"EX3 executable range does not match generated image");return;}
    /* Old states can stop at an original instruction boundary inside an HLE
       entry jump. Expose that original prologue for this run before resuming. */
    for(unsigned back=1;back<5;back++)if(cpu.eip>=FULL_CODE_LO+back&&cpu.eip<FULL_CODE_HI){
        uint32_t entry=cpu.eip-back;
        if(entry<=FULL_CODE_HI-5&&gmem[entry]==0xe9){
            uint32_t displacement;memcpy(&displacement,gmem+entry+1,4);
            uint32_t target=entry+5+displacement;
            if(target>=HLE_BASE&&target<EXIT_MAGIC&&!full_matches(entry-FULL_CODE_LO,5)){
                memcpy(gmem+entry,full_original_text+(entry-FULL_CODE_LO),5);
                fprintf(stderr,"[Full AOT] restored old prologue at %08x for resume %08x\n",entry,cpu.eip);
            }
        }
    }
    unsigned changed=0;
    for(unsigned page=0;page<FULL_PAGE_COUNT;page++){
        unsigned offset=page*4096,size=FULL_CODE_SIZE-offset;if(size>4096)size=4096;
        full_dirty_pages[page]=memcmp(gmem+FULL_CODE_LO+offset,full_original_text+offset,size)!=0;
        changed+=full_dirty_pages[page]!=0;
    }
    ready=1;
    fprintf(stderr,"[Full AOT] enabled=1 entries=%u generated_sites=%u/%u native_pages=%u changed_pages=%u interpreter_fallback=0\n",
            FULL_FUNCTION_ENTRIES,FULL_GENERATED_SITES,FULL_INSTRUCTION_SITES,FULL_PAGE_COUNT,changed);
}
__attribute__((visibility("default"))) void cpu_run(uint32_t stop_eip){
    if(!enabled){if(original_run)original_run(stop_eip);return;}
    if(!ready){full_stop(cpu.eip,"native image was not prepared");return;}
    while(!cpu.halted){
        if(cpu.eip==stop_eip)return;
        if(g_state_req&&g_nest==0)state_service();
        if(g_paused&&g_nest==0)hle_pause_wait();
        if(g_cheat_flag&&g_nest==0)cheat_service();
        if(sched_multi&&g_nest==0&&cpu.icount>=next_slice){next_slice=cpu.icount+131072;sched_switch();}
        if(cpu.eip==THREAD_EXIT_MAGIC){sched_thread_exit();continue;}
        if(cpu.eip>=HLE_BASE){hle_dispatch((cpu.eip-HLE_BASE)>>2);if(g_switch&&g_nest==0){g_switch=0;sched_switch();}continue;}
        if(cpu.eip<FULL_CODE_LO||cpu.eip>=FULL_CODE_HI){full_stop(cpu.eip,"guest address outside static executable image");return;}
        /* Patch code has different instruction boundaries from the original
           image, so dispatch it before entering an original page worker. */
        if(overlay_address(cpu.eip)&&full_overlay_step(cpu.eip)){
            cpu.icount++;full_instruction_count++;patch_steps++;continue;
        }
        uint64_t limit=(sched_multi&&g_nest==0)?next_slice:~0ull;if(limit>prof_next)limit=prof_next;
        unsigned budget=limit>cpu.icount&&limit-cpu.icount<4096?(unsigned)(limit-cpu.icount):4096;
        if(limit<=cpu.icount)budget=1;
        /* Keep native transitions inside one bounded slice. A frozen cheat
           keeps g_cheat_flag set: polling that flag on each page would defeat
           batching and service cheats hundreds of times per original slice.
           Like the core, service cheats at HLE/slice boundaries instead. */
        unsigned used=0;native_slices++;
        do{
            unsigned done=full_pages[(cpu.eip-FULL_CODE_LO)>>12](budget-used,stop_eip);
            full_instruction_count+=done;dispatches++;used+=done;
            if(!done&&!cpu.halted){full_stop(cpu.eip,"native page made no progress");return;}
        }while(used<budget&&!cpu.halted&&cpu.eip!=stop_eip&&
               cpu.eip>=FULL_CODE_LO&&cpu.eip<FULL_CODE_HI&&!overlay_address(cpu.eip)&&
               !g_state_req&&!g_paused);
        if(cpu.icount>=prof_next){prof_next=cpu.icount+4096;uint32_t block=(cpu.eip-FULL_CODE_LO)>>6;if(block<16384)histogram[block]++;}
    }
}
__attribute__((visibility("default"))) void cpu_state(StateIO *io){
    if(!enabled){if(original_state)original_state(io);return;}
    st_tag(io,"CPU0");STX(io,cpu);STX(io,next_slice);STX(io,prof_next);
}
__attribute__((visibility("default"))) int cpu_prof_report(char *out,int size){
    if(!enabled)return original_profile?original_profile(out,size):0;
    static uint32_t previous[16384];uint32_t delta[16384];uint64_t total=0;int length=0;
    if(!out||size<=0)return 0;out[0]=0;
    for(unsigned i=0;i<16384;i++){delta[i]=histogram[i]-previous[i];previous[i]=histogram[i];total+=delta[i];}
    if(total<8)return 0;
    for(unsigned k=0;k<8;k++){
        unsigned best=0;for(unsigned i=1;i<16384;i++)if(delta[i]>delta[best])best=i;
        if(!delta[best]||length>=size-1)break;
        int written=snprintf(out+length,(size_t)(size-length),"\nFull AOT block %08x %.1f%%",FULL_CODE_LO+best*64,100.*delta[best]/total);
        if(written<0)break;if(written>=size-length){length=size-1;break;}length+=written;delta[best]=0;
    }
    return length;
}
void full_report(char *out,int size){
    if(size<=0)return;
    snprintf(out,(size_t)size,"[Full AOT] enabled=%d ready=%d instructions=%llu pages=%llu engine_patches=%llu stops=%llu native_slices=%llu optimized=1 interpreter_fallback=0\n",
            enabled,ready,(unsigned long long)full_instruction_count,(unsigned long long)dispatches,(unsigned long long)patch_steps,(unsigned long long)stops,(unsigned long long)native_slices);
}
