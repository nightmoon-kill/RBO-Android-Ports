/* Differential checks against the ACTUAL interpreter, not a second x86 model.
   Include its translation unit to exercise the same fast/slow instruction
   dispatch as cpu_run while also checking every possible AOT yield boundary. */
#define RBO_LIBRARY 1
#include "../../../RBOFFios_project/cpu.c"
#include "aot_generated.h"
#include "aot_test_generated.h"
#include "aot_runtime.h"
#include "skill_runtime.h"
#include <time.h>
#undef NDEBUG
#include <assert.h>

volatile int g_state_req,g_paused,g_cheat_flag;
void state_service(void){abort();}void hle_pause_wait(void){abort();}
void cheat_service(void){abort();}void sched_switch(void){abort();}void sched_thread_exit(void){abort();}
static unsigned table_count=500,forwarded;
uint32_t hle_tab_count(void){return table_count;}
static void original_dispatch(uint32_t index){assert(index==123||(index==4092&&table_count>4092));forwarded++;}
enum { MEMORY_SIZE=16*1024*1024, ARENA=0x600000, ARENA_SIZE=0x20000, STACK=0x61f000, STOP_PC=0x401080 };
static uint8_t before[ARENA_SIZE],expected[ARENA_SIZE];
static uint32_t seed=0x4a0710;
static uint32_t random32(void){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;return seed;}
static uint32_t file32(FILE *f,long p){uint32_t v;assert(!fseek(f,p,SEEK_SET));assert(fread(&v,4,1,f)==1);return v;}
static uint16_t file16(FILE *f,long p){uint16_t v;assert(!fseek(f,p,SEEK_SET));assert(fread(&v,2,1,f)==1);return v;}
static void load_exe(const char *path){
    FILE *f=fopen(path,"rb");assert(f);uint32_t pe=file32(f,0x3c);
    unsigned sections=file16(f,pe+6),optional=file16(f,pe+20);
    for(unsigned i=0;i<sections;i++){
        long h=pe+24+optional+i*40;
        uint32_t address=file32(f,h+12)+0x400000,bytes=file32(f,h+16),offset=file32(f,h+20);
        if(address>=MEMORY_SIZE)continue;
        if(bytes>MEMORY_SIZE-address)bytes=MEMORY_SIZE-address;
        assert(!fseek(f,offset,SEEK_SET));assert(fread(gmem+address,1,bytes,f)==bytes);
    }
    fclose(f);g_code_lo=0x401000;g_code_hi=0x486000;
    for(unsigned i=0;i<AOT_BLOCK_COUNT;i++)assert(!memcmp(gmem+aot_blocks[i].entry,aot_blocks[i].signature,aot_blocks[i].size));
}
static CPU input_for(unsigned block,int count,int alias){
    CPU input={0};
    for(unsigned i=0;i<8;i++){input.r[i]=random32();input.st[i]=(int32_t)random32()*.001;}
    input.CF=random32()&1;input.PF=random32()&1;input.AF=random32()&1;input.ZF=random32()&1;
    input.SF=random32()&1;input.OF=random32()&1;input.DF=random32()&1;
    input.fcw=(uint16_t)random32();input.fsw_cc=(uint16_t)random32();input.top=random32()&7;
    input.fs_base=random32();input.icount=random32()%16000;input.eip=aot_blocks[block].entry;
    input.r[ESP]=STACK;
    for(unsigned i=0;i<0x2000;i++)gmem[ARENA+0x400+i]=(uint8_t)random32();
    for(unsigned i=0;i<256;i++)gmem[STACK-128+i]=(uint8_t)random32();
    wr32(STACK,STOP_PC);
    uint32_t destination=alias?STACK+(block==2?8:-8):ARENA+0x400+(random32()&3);
    if(block==2){wr32(STACK+4,destination);wr32(STACK+8,random32());}
    else {wr32(STACK+4,(uint32_t)count);wr32(STACK+8,destination);}
    for(unsigned i=12;i<=24;i+=4)wr32(STACK+i,random32());
    return input;
}
static unsigned reference_steps(unsigned budget){
    unsigned n=0;
    while(n<budget&&cpu.eip!=STOP_PC){
        assert(cpu.eip>=g_code_lo&&cpu.eip<g_code_hi);
        fastfn f=fast_tab[gmem[cpu.eip]];
        if(f){uint32_t op=gmem[cpu.eip++];f(op);}else step();
        cpu.icount++;n++;
    }
    return n;
}
static void same(const CPU *reference,const CPU *actual,unsigned block,unsigned test){
    if(memcmp(reference,actual,sizeof *actual)||memcmp(expected,gmem+ARENA,ARENA_SIZE)){
        fprintf(stderr,"AOT mismatch block=%u case=%u EIP %08x/%08x icount %llu/%llu\n",block,test,
                reference->eip,actual->eip,(unsigned long long)reference->icount,(unsigned long long)actual->icount);
        for(unsigned i=0;i<sizeof *actual;i++)
            if(((const uint8_t*)reference)[i]!=((const uint8_t*)actual)[i])fprintf(stderr,"CPU byte %u: %02x/%02x\n",i,((const uint8_t*)reference)[i],((const uint8_t*)actual)[i]);
        abort();
    }
}
static void snapshot(void){memcpy(before,gmem+ARENA,ARENA_SIZE);}
static void rewind_memory(void){memcpy(gmem+ARENA,before,ARENA_SIZE);}
static CPU reference(CPU input,unsigned budget){
    cpu=input;reference_steps(budget);memcpy(expected,gmem+ARENA,ARENA_SIZE);CPU result=cpu;
    rewind_memory();return result;
}
static void disable(void){aot_runtime_enable(0);aot_runtime_install();}
static void enable(void){aot_runtime_enable(1);aot_runtime_install();}
static void test_flags(void){
    for(unsigned i=0;i<100000;i++)for(unsigned bits=8;bits<=32;bits*=2){
        unsigned op=i%8;uint32_t a=random32(),b=random32();CPU input={0};input.CF=(i>>3)&1;
        cpu=input;uint32_t ref=alu((int)op,a,b,(int)bits/8);CPU state=cpu;
        uint32_t actual=aot_alu(&input,op,a,b,bits);
        assert(ref==actual&&!memcmp(&input,&state,sizeof input));
        for(unsigned cc=0;cc<16;cc++)assert(cond(cc)==aot_condition(&input,cc));
    }
}
static void test_generated(void){
    AotMemory memory={gmem,MEMORY_SIZE,g_code_lo,g_code_hi};
    const int edge_counts[]={0,-1,1,2,4,64,128,(int)0x80000000u};
    for(unsigned block=0;block<AOT_BLOCK_COUNT;block++)for(unsigned test=0;test<10000;test++){
        int count=test<8?edge_counts[test]:(int)(random32()%129);
        CPU input=input_for(block,count,test%11==0);snapshot();
        CPU ref=reference(input,2000);assert(ref.eip==STOP_PC);
        CPU actual=input;AotResult result=aot_blocks[block].run(&actual,&memory,2000);
        assert(result.reason==AOT_RETURN&&result.instructions==actual.icount-input.icount);
        same(&ref,&actual,block,test);
    }
    for(unsigned block=0;block<AOT_BLOCK_COUNT;block++){
        CPU input=input_for(block,4,0);snapshot();CPU complete=reference(input,2000);
        unsigned total=(unsigned)(complete.icount-input.icount);
        for(unsigned budget=0;budget<=total;budget++){
            rewind_memory();CPU ref=reference(input,budget),actual=input;
            AotResult result=aot_blocks[block].run(&actual,&memory,budget);
            same(&ref,&actual,block,10000+budget);
            assert(result.instructions==budget);
            assert(result.reason==(budget==total?AOT_RETURN:AOT_BUDGET));
            while(result.reason==AOT_BUDGET)result=aot_blocks[block].run(&actual,&memory,3);
            assert(result.reason==AOT_RETURN&&!memcmp(&actual,&complete,sizeof actual));
        }
        CPU invalid=input;invalid.eip++;
        CPU saved=invalid;assert(aot_blocks[block].run(&invalid,&memory,100).reason==AOT_UNSUPPORTED);
        assert(!memcmp(&saved,&invalid,sizeof saved));
        rewind_memory();invalid=input;invalid.r[ESP]=MEMORY_SIZE-2;saved=invalid;
        assert(aot_blocks[block].run(&invalid,&memory,100).reason==AOT_MEMORY);
        assert(!memcmp(&saved,&invalid,sizeof saved));
        /* Refuse a write into executable code before committing that instruction. */
        rewind_memory();invalid=input;
        wr32(STACK+(block==2?4:8),0x403000);snapshot();
        saved=invalid;AotResult result=aot_blocks[block].run(&invalid,&memory,100);
        assert(result.reason==AOT_MEMORY&&result.instructions>0);
        uint8_t partial[ARENA_SIZE];memcpy(partial,gmem+ARENA,ARENA_SIZE);
        rewind_memory();cpu=saved;assert(reference_steps(result.instructions)==result.instructions);
        assert(!memcmp(&cpu,&invalid,sizeof cpu)&&!memcmp(partial,gmem+ARENA,ARENA_SIZE));
    }
}
static void test_fixtures(void){
    AotMemory memory={gmem,MEMORY_SIZE,g_code_lo,g_code_hi};
    for(unsigned block=0;block<sizeof aot_fixtures/sizeof aot_fixtures[0];block++){
        const AotBlock *f=&aot_fixtures[block];memcpy(gmem+f->entry,f->signature,f->size);
        for(unsigned test=0;test<2000;test++){
            CPU input=input_for(0,4,0);input.eip=f->entry;
            wr32(STACK+4,block==2?ARENA+0x400:random32());
            wr32(STACK+8,random32());snapshot();CPU ref=reference(input,100);
            CPU actual=input;AotResult result=f->run(&actual,&memory,100);
            assert(result.reason==AOT_RETURN);same(&ref,&actual,10+block,test);
            if(test<20){
                unsigned total=(unsigned)(ref.icount-input.icount);
                for(unsigned budget=0;budget<total;budget++){
                    rewind_memory();ref=reference(input,budget);actual=input;
                    result=f->run(&actual,&memory,budget);
                    assert(result.reason==AOT_BUDGET);same(&ref,&actual,10+block,3000+budget);
                }
            }
        }
    }
    const AotBlock *f=&aot_fixtures[2];CPU input=input_for(0,4,0);input.eip=f->entry;
    wr32(STACK+4,0x403000);snapshot();CPU actual=input;
    AotResult result=f->run(&actual,&memory,100);
    assert(result.reason==AOT_MEMORY&&result.instructions==1);
    CPU ref=reference(input,1);same(&ref,&actual,12,4000);
}
static void test_runtime(void){
    aot_runtime_bind();aot_runtime_bind();hle_dispatch(123);assert(forwarded==1);
    CPU saved_cpu=cpu;cpu.r[EDI]=1;hle_dispatch(4095);
    assert(cpu.eip==0x44f348&&cpu.r[EDX]==4);cpu=saved_cpu;
    for(unsigned block=0;block<AOT_BLOCK_COUNT;block++){
        disable();CPU input=input_for(block,1000,0);snapshot();CPU ref=reference(input,10000);
        cpu=input;enable();cpu_run(STOP_PC);same(&ref,&cpu,block,20000);
        /* A near-quantum entry must finish the overwritten prologue and keep
           the hook, rather than silently disabling AOT after a few calls. */
        disable();input=input_for(block,4,0);input.icount=4095;snapshot();ref=reference(input,1000);
        cpu=input;enable();cpu_run(STOP_PC);same(&ref,&cpu,block,20001);
        assert(gmem[aot_blocks[block].entry]==0xe9);
        disable();input=input_for(block,4,0);input.icount=~0ull;snapshot();ref=reference(input,1000);
        cpu=input;enable();cpu_run(STOP_PC);same(&ref,&cpu,block,20006);
        /* Restore an old snapshot stopped at that original instruction boundary. */
        disable();input=input_for(block,4,0);snapshot();ref=reference(input,1000);
        cpu=input;assert(reference_steps(1)==1);assert(cpu.eip==aot_blocks[block].entry+4);
        CPU mid=cpu;enable();assert(!memcmp(&mid,&cpu,sizeof cpu));
        assert(!memcmp(gmem+aot_blocks[block].entry,aot_blocks[block].signature,5));
        cpu_run(STOP_PC);same(&ref,&cpu,block,20002);
        /* States stopped at the reserved HLE thunk work with AOT both on and off. */
        for(int on=0;on<=1;on++){
            disable();input=input_for(block,4,0);snapshot();ref=reference(input,1000);
            cpu=input;enable();aot_runtime_enable(on);
            cpu.eip=HLE_BASE+(4092+block)*4u;cpu.icount++;aot_runtime_install();
            cpu_run(STOP_PC);same(&ref,&cpu,block,20003+on);
        }
        disable();input=input_for(block,4,0);snapshot();ref=reference(input,1000);
        cpu=input;enable();gmem[aot_blocks[block].entry+5]^=1;
        cpu.eip=HLE_BASE+(4092+block)*4u;cpu.icount++;hle_dispatch(4092+block);
        assert(cpu.eip==input.eip&&cpu.icount==input.icount);
        assert(!memcmp(gmem+aot_blocks[block].entry,aot_blocks[block].signature,5));
        gmem[aot_blocks[block].entry+5]^=1;
    }
    for(unsigned test=0;test<2;test++){
        uint32_t target=test?aot_blocks[0].entry:0x403000;
        disable();CPU input=input_for(2,1,0);wr32(STACK+4,target);snapshot();
        uint8_t code_before[32],code_expected[32];memcpy(code_before,gmem+target,32);
        CPU ref=reference(input,1000);memcpy(code_expected,gmem+target,32);
        memcpy(gmem+target,code_before,32);cpu=input;enable();cpu_run(STOP_PC);
        same(&ref,&cpu,2,21000+test);assert(!memcmp(gmem+target,code_expected,32));
        memcpy(gmem+target,code_before,32);
    }
    table_count=4093;enable();
    for(unsigned i=0;i<AOT_BLOCK_COUNT;i++)assert(!memcmp(gmem+aot_blocks[i].entry,aot_blocks[i].signature,aot_blocks[i].size));
    CPU collision=cpu;hle_dispatch(4092);assert(forwarded==2&&!memcmp(&collision,&cpu,sizeof cpu));
    table_count=500;disable();
}
static double seconds(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return t.tv_sec+t.tv_nsec/1e9;}
static void benchmark(void){
    const int counts[]={1,4,64,256};
    puts("Host benchmark (full cpu_run + installed dispatch + signature checks; not Android FPS):");
    for(unsigned block=0;block<AOT_BLOCK_COUNT;block++)for(unsigned k=0;k<(block==2?1u:4u);k++){
        disable();CPU input=input_for(block,counts[k],0);input.icount=0;
        unsigned repeats=40000;double elapsed[2];
        for(int on=0;on<=1;on++){
            cpu=input;if(on)enable();
            double start=seconds();
            for(unsigned n=0;n<repeats;n++){cpu=input;cpu_run(STOP_PC);}
            elapsed[on]=seconds()-start;
        }
        printf("  %s count=%d interpreter=%.2fms AOT=%.2fms speedup=%.2fx\n",aot_blocks[block].name,counts[k],elapsed[0]*1000,elapsed[1]*1000,elapsed[0]/elapsed[1]);
    }
    char report[512];aot_runtime_report(report,sizeof report);fputs(report,stdout);disable();
}
int main(int argc,char **argv){
    if(argc!=2)return 2;gmem=calloc(1,MEMORY_SIZE);assert(gmem);load_exe(argv[1]);
    hle_dispatch=original_dispatch;skill_runtime_bind();test_flags();test_generated();test_fixtures();test_runtime();
    puts("AOT passed: 30,000 real-function cases, 6,000 generated instruction fixtures, 300,000 ALU/flag cases, all instruction yield boundaries, bounds/code-write fallback, installed dispatch chain, disable, old/thunk state resume, counter wrap and slot collision.");
    benchmark();free(gmem);return 0;
}
