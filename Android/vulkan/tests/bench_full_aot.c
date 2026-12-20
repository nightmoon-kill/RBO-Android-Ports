/* Host microbenchmark; this is not an Android frame-rate prediction. */
#define main full_image_test_main
#include "test_full_aot.c"
#undef main

static void bench(const char *name,uint32_t entry,int patched){
    const unsigned runs=200000;
    uint32_t marker=(entry&~4095u)+0xff0u;uint8_t old=gmem[marker];
    if(patched)gmem[marker]^=1;
    memset(&cpu,0,sizeof cpu);cpu.fcw=0x37f;full_prepare();
    double start=seconds();
    for(unsigned i=0;i<runs;i++){
        cpu.eip=entry;cpu.r[ESP]=STACK+0x800;cpu.halted=0;
        wr32(cpu.r[ESP],STOP);wr32(cpu.r[ESP]+4,16);wr32(cpu.r[ESP]+8,DEST);
        wr32(cpu.r[ESP]+12,0x12345678);wr32(cpu.r[ESP]+16,0x87654321);
        wr32(0x4b7e48,0);
        cpu_run(STOP);assert(!cpu.halted&&cpu.eip==STOP);
    }
    double elapsed=seconds()-start;
    printf("BENCH %s %s runs=%u ms=%.3f guest_instructions=%llu\n",name,patched?"changed-page":"clean-page",runs,elapsed*1000,(unsigned long long)cpu.icount);
    gmem[marker]=old;full_prepare();
}
int main(int argc,char **argv){
    assert(argc==2);gmem=calloc(1,MEM_SIZE);assert(gmem);load_exe(argv[1]);
    hle_dispatch=unexpected_hle;full_bind(counted_original,reference_cpu_state,reference_cpu_profile);full_enable(1);
    for(unsigned repeat=0;repeat<3;repeat++)for(int dirty=0;dirty<2;dirty++){
        bench("draw-record-allocation",0x40faf0,dirty);
        bench("vertex-loop",0x403390,dirty);
    }
    char report[512];full_report(report,sizeof report);fputs(report,stdout);
    free(gmem);return 0;
}
