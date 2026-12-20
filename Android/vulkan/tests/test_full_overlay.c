/* Differential checks for the exact Thai patch that stopped at 0041145d. */
#define main full_image_test_main
#include "test_full_aot.c"
#undef main
int full_overlay_step(uint32_t pc);

int main(int argc,char **argv){
    assert(argc==4);gmem=calloc(1,MEM_SIZE);assert(gmem);load_exe(argv[1]);
    hle_dispatch=unexpected_hle;full_bind(counted_original,reference_cpu_state,reference_cpu_profile);
    CPU unchanged=simple_call(0x41145d);cpu=unchanged;
    assert(!full_overlay_step(cpu.eip)&&!memcmp(&unchanged,&cpu,sizeof cpu));
    FILE *patched=fopen(argv[2],"rb");assert(patched);
    assert(!fseek(patched,0x1000,SEEK_SET));
    assert(fread(gmem+FULL_CODE_LO,1,FULL_CODE_SIZE,patched)==FULL_CODE_SIZE);fclose(patched);
    full_enable(1);full_prepare();
    FILE *cases=fopen(argv[3],"rb");assert(cases);Case c;unsigned sites=0;
    while(fread(&c,sizeof c,1,cases)==1){
        for(unsigned trial=0;trial<128;trial++){
            CPU input;if(!prepare(c,trial,&input)){skipped++;continue;}
            cpu=input;reference_step();CPU expected=cpu;
            for(unsigned i=0;i<page_count;i++)memcpy(touched[i].expected,gmem+touched[i].address,4096);
            rewind_pages();cpu=input;
            assert(full_overlay_step(c.pc));cpu.icount++;
            if(memcmp(&expected,&cpu,sizeof cpu))different(&expected,c,trial);
            for(unsigned i=0;i<page_count;i++)if(memcmp(touched[i].expected,gmem+touched[i].address,4096))different(&expected,c,trial);
            rewind_pages();verified++;
        }
        sites++;
    }
    fclose(cases);
    const uint32_t entries[]={0x41145d,0x411630},targets[]={0x485ef0,0x485f60};
    for(unsigned i=0;i<2;i++){
        cpu=simple_call(entries[i]);cpu_run(targets[i]);
        assert(!cpu.halted&&cpu.eip==targets[i]&&cpu.icount==1&&original_calls==0);
        /* A state resumed at a new cave instruction must bypass the original
           page's unrelated zero-padding boundaries. */
        cpu_run(targets[i]+1);
        assert(!cpu.halted&&cpu.eip==targets[i]+1&&cpu.icount==2);
    }
    uint32_t pc=0x41145d;gmem[pc+1]^=1;full_mark_range(pc,5);cpu=simple_call(pc);cpu_run(STOP);
    assert(cpu.halted&&cpu.eip==pc&&cpu.icount==0&&original_calls==0);
    printf("Thai overlay: %u native sites, %llu valid states, %llu invalid fixtures skipped; both entry jumps, cave resume and strict signature guards passed.\n",sites,(unsigned long long)verified,(unsigned long long)skipped);
    free(gmem);return 0;
}
