/* Native static instructions versus the production x86 interpreter. */
#define RBO_LIBRARY 1
#define cpu_run reference_cpu_run
#define cpu_state reference_cpu_state
#define cpu_prof_report reference_cpu_profile
#include "../../../RBOFFios_project/cpu.c"
#undef cpu_run
#undef cpu_state
#undef cpu_prof_report
#include "full_runtime.h"
#ifndef FULL_IMAGE_INDEX
#define FULL_IMAGE_INDEX "full_generated/index.h"
#endif
#include FULL_IMAGE_INDEX
#include <time.h>
#undef NDEBUG
#include <assert.h>

void cpu_run(uint32_t);void cpu_state(StateIO*);
volatile int g_state_req,g_paused,g_cheat_flag;
void state_service(void){abort();}void hle_pause_wait(void){abort();}
static unsigned cheat_calls;
static int allow_frozen_cheat;
void cheat_service(void){assert(allow_frozen_cheat);cheat_calls++;}
void sched_switch(void){abort();}void sched_thread_exit(void){abort();}
static void unexpected_hle(uint32_t index){fprintf(stderr,"Unexpected HLE %u\n",index);abort();}
static unsigned original_calls,hle_calls;
static uint64_t verified,skipped;
static uint32_t crossing_pc;
static void counted_original(uint32_t stop){original_calls++;reference_cpu_run(stop);}
typedef struct __attribute__((packed)) {uint32_t pc,displacement;int8_t base,index;uint8_t scale,size,opcode,width;uint16_t flags;} Case;
_Static_assert(sizeof(Case)==16,"Case file ABI");
enum { STACK=0x6800000,SOURCE=0x6810000,DEST=0x6820000,MEMORY=0x6830000,STOP=0x401080 };
static uint32_t seed=0xa07612;
static uint32_t random32(void){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;return seed;}
typedef struct {uint32_t address;uint8_t before[4096],expected[4096];} Page;
static Page touched[20];static unsigned page_count;
static uint32_t get32(FILE *f,long p){uint32_t x;assert(!fseek(f,p,SEEK_SET)&&fread(&x,4,1,f)==1);return x;}
static uint16_t get16(FILE *f,long p){uint16_t x;assert(!fseek(f,p,SEEK_SET)&&fread(&x,2,1,f)==1);return x;}
static void load_exe(const char *path){
    FILE *f=fopen(path,"rb");assert(f);uint32_t pe=get32(f,0x3c);
    unsigned count=get16(f,pe+6),optional=get16(f,pe+20);
    for(unsigned i=0;i<count;i++){
        long h=pe+24+optional+i*40;uint32_t address=get32(f,h+12)+0x400000,bytes=get32(f,h+16),offset=get32(f,h+20);
        assert(address<MEM_SIZE&&bytes<MEM_SIZE-address);assert(!fseek(f,offset,SEEK_SET));assert(fread(gmem+address,1,bytes,f)==bytes);
    }
    fclose(f);g_code_lo=FULL_CODE_LO;g_code_hi=FULL_CODE_HI;
    assert(!memcmp(gmem+FULL_CODE_LO,full_original_text,FULL_CODE_SIZE));
}
static void page(uint32_t address){
    if(address>=MEM_SIZE)return;address&=~4095u;
    for(unsigned i=0;i<page_count;i++)if(touched[i].address==address)return;
    assert(page_count<20);Page *p=&touched[page_count++];p->address=address;
}
static void range(uint32_t address,unsigned bytes){
    if(address>=MEM_SIZE||bytes>MEM_SIZE-address)return;
    page(address);page(address+bytes-1);
}
static void prepare_bytes(uint32_t address){
    if(address<32||address>MEM_SIZE-96||(address>=FULL_CODE_LO-128&&address<FULL_CODE_HI+128))return;
    for(unsigned i=0;i<96;i+=4)wr32(address-32+i,random32()|0x01010101u);
    range(address-32,96);
}
static int prepare(Case c,unsigned trial,CPU *input){
    memset(input,0,sizeof *input);page_count=0;
    for(unsigned i=0;i<8;i++){input->r[i]=random32()|1;input->st[i]=((int32_t)(random32()%200000)-100000)*.125;}
    input->eip=c.pc;input->r[ESP]=STACK+0x800;input->fs_base=0x7000000;
    input->CF=trial&1;input->ZF=(trial>>1)&1;input->SF=(trial>>2)&1;
    input->PF=random32()&1;input->AF=random32()&1;input->OF=random32()&1;input->DF=trial&1;
    input->fcw=(uint16_t)(0x37f|((trial&3)<<10));input->fsw_cc=(uint16_t)(random32()&0x4700);
    input->top=random32()&7;input->icount=random32()%100000;
    int string=(c.opcode>=0xa4&&c.opcode<=0xa7)||(c.opcode>=0xaa&&c.opcode<=0xaf);
    if(c.opcode==0xc9)input->r[EBP]=STACK+0x900;
    if(c.opcode==0xd7){input->r[EBX]=SOURCE+0x100;prepare_bytes(input->r[EBX]+(input->r[EAX]&255));}
    if(string){
        input->r[ECX]=trial%8;input->r[ESI]=SOURCE+0x100;input->r[EDI]=DEST+0x100;
        prepare_bytes(input->r[ESI]);prepare_bytes(input->r[EDI]);
    }else if(c.base!=-2){
        uint32_t fs=(c.flags&4)?input->fs_base:0,goal=MEMORY+0x200;
        if(c.base>=0){
            if(c.base==c.index)input->r[c.base]=(goal-c.displacement-fs)/(c.scale+1u);
            else{
                if(c.index>=0)input->r[c.index]=trial%5;
                uint32_t index=c.index>=0?input->r[c.index]*c.scale:0;
                input->r[c.base]=goal-c.displacement-fs-index;
            }
        }else if(c.index>=0)input->r[c.index]=(goal-c.displacement-fs)/c.scale;
        uint32_t address=c.displacement+fs;
        if(c.base>=0)address+=input->r[c.base];if(c.index>=0)address+=input->r[c.index]*c.scale;
        if(c.opcode!=0x8d){
            if(address>=MEM_SIZE-128)return 0;
            range(address,c.size?c.size:16);prepare_bytes(address);
        }
    }
    if(input->r[ESP]<128||input->r[ESP]>=MEM_SIZE-128)return 0;
    prepare_bytes(input->r[ESP]);range(input->r[ESP]-64,128);
    if(c.opcode==0xc9){prepare_bytes(input->r[EBP]);range(input->r[EBP]-64,128);}
    if(c.opcode==0xf6||c.opcode==0xf7){
        uint32_t p=c.pc;while(is_prefix[gmem[p]])p++;
        unsigned m=gmem[p+1],group=(m>>3)&7,s=c.opcode==0xf6?1:c.width;
        if(group>=6){
            uint32_t divisor;
            if((m>>6)==3){unsigned r=m&7;divisor=input->r[s==1&&r>=4?r-4:r];if(s==1&&r>=4)divisor>>=8;divisor&=szmask(s);}
            else{uint32_t a=c.displacement+((c.flags&4)?input->fs_base:0);if(c.base>=0)a+=input->r[c.base];if(c.index>=0)a+=input->r[c.index]*c.scale;divisor=0;memcpy(&divisor,gmem+a,s);}
            if(!divisor)return 0;
        }
    }
    for(unsigned i=0;i<page_count;i++)memcpy(touched[i].before,gmem+touched[i].address,4096);
    return 1;
}
static void rewind_pages(void){for(unsigned i=0;i<page_count;i++)memcpy(gmem+touched[i].address,touched[i].before,4096);}
static void reference_step(void){
    /* Capstone also recovers the 32-bit opcode 82 alias in inline data. The
       old core implements canonical 80, so compare that alias through 80. */
    uint32_t op_pc=cpu.eip;while(is_prefix[gmem[op_pc]])op_pc++;
    int alias=gmem[op_pc]==0x82;if(alias)gmem[op_pc]=0x80;
    fastfn f=fast_tab[gmem[cpu.eip]];if(f){uint32_t op=gmem[cpu.eip++];f(op);}else step();cpu.icount++;
    if(alias)gmem[op_pc]=0x82;
}
static void different(const CPU *ref,Case c,unsigned trial){
    fprintf(stderr,"Full AOT mismatch PC=%08x trial=%u op=%02x eip=%08x/%08x count=%llu/%llu\n",c.pc,trial,c.opcode,ref->eip,cpu.eip,(unsigned long long)ref->icount,(unsigned long long)cpu.icount);
    for(unsigned i=0;i<sizeof cpu;i++)if(((uint8_t*)ref)[i]!=((uint8_t*)&cpu)[i])fprintf(stderr,"CPU byte %u: %02x / %02x\n",i,((uint8_t*)ref)[i],((uint8_t*)&cpu)[i]);
    for(unsigned i=0;i<8;i++)fprintf(stderr,"r%u %08x/%08x\n",i,ref->r[i],cpu.r[i]);
    abort();
}
static void check(Case c,unsigned trial){
    CPU input;if(!prepare(c,trial,&input)){skipped++;return;}verified++;
    cpu=input;reference_step();CPU ref=cpu;
    for(unsigned i=0;i<page_count;i++)memcpy(touched[i].expected,gmem+touched[i].address,4096);
    rewind_pages();cpu=input;
    unsigned n=full_pages[(c.pc-FULL_CODE_LO)>>12](1,0);
    if(n!=1||memcmp(&ref,&cpu,sizeof cpu))different(&ref,c,trial);
    for(unsigned i=0;i<page_count;i++)if(memcmp(touched[i].expected,gmem+touched[i].address,4096))different(&ref,c,trial);
    rewind_pages();
}
static CPU simple_call(uint32_t pc){
    CPU input={0};input.eip=pc;input.fcw=0x37f;input.r[ESP]=STACK+0x800;
    wr32(input.r[ESP],STOP);wr32(input.r[ESP]+4,4);wr32(input.r[ESP]+8,DEST);
    wr32(input.r[ESP]+12,0x12345678);wr32(input.r[ESP]+16,0x87654321);return input;
}
static void return_hle(uint32_t index){assert(index==123);hle_calls++;cpu.r[EAX]=0x1234;cpu.eip=rd32(cpu.r[ESP]);cpu.r[ESP]+=4;}
static void nested_hle(uint32_t index){
    assert(index==124);cpu=simple_call(0x403390);wr32(cpu.r[ESP],EXIT_MAGIC);
    g_nest++;cpu_run(EXIT_MAGIC);g_nest--;
    assert(!cpu.halted&&cpu.eip==EXIT_MAGIC);cpu.eip=STOP;
}
static void straight_run_checks(void){
    if(FULL_GENERATED_SITES<10000)return;
    /* Real allocator's five contiguous register instructions, also a hot
       region in the Android profile. Every boundary remains observable. */
    const uint32_t entry=0x40faff,ends[]={0x40fb01,0x40fb04,0x40fb06,0x40fb09,0x40fb10};
    for(unsigned count=1;count<=5;count++){
        CPU input=simple_call(entry);input.r[EAX]=3;cpu=input;
        for(unsigned step=0;step<count;step++)reference_step();CPU expected=cpu;
        cpu=input;unsigned done=full_pages[(entry-FULL_CODE_LO)>>12](count,0);
        assert(done==count&&!memcmp(&expected,&cpu,sizeof cpu));
        cpu=input;done=full_pages[(entry-FULL_CODE_LO)>>12](64,ends[count-1]);
        assert(done==count&&!memcmp(&expected,&cpu,sizeof cpu));
    }
    /* This real call crosses page 00e -> 012 -> 00e. A held HP/SP cheat flag
       must not force another service call at each native page transition. */
    cpu=simple_call(0x40faf0);wr32(0x4b7e48,0);allow_frozen_cheat=1;
    cheat_calls=0;g_cheat_flag=1;cpu_run(STOP);g_cheat_flag=0;allow_frozen_cheat=0;
    assert(!cpu.halted&&cpu.eip==STOP&&cheat_calls==1);
    uint8_t old=gmem[0x40fb04];gmem[0x40fb04]=0xcc;full_mark_range(0x40fb04,1);
    cpu=simple_call(entry);cpu.r[EAX]=3;cpu_run(STOP);
    assert(cpu.halted&&cpu.eip==0x40fb04&&cpu.icount==2);
    gmem[0x40fb04]=old;cpu.halted=0;full_prepare();
    puts("Straight runs: all budget/stop boundaries and changed-code rejection passed.");
}
static void runtime_checks(void){
    assert(original_calls==0);
    cpu=simple_call(0x403390);uint8_t before[8192],expected[8192];memcpy(before,gmem+DEST,8192);
    while(cpu.eip!=STOP)reference_step();CPU ref=cpu;memcpy(expected,gmem+DEST,8192);
    memcpy(gmem+DEST,before,8192);cpu=simple_call(0x403390);reference_step();CPU mid=cpu;
    uint8_t saved[5];uint32_t entry=0x403390;memcpy(saved,gmem+entry,5);
    gmem[entry]=0xe9;wr32(entry+1,HLE_BASE+123*4u-entry-5);full_prepare();
    assert(!memcmp(saved,gmem+entry,5)&&!memcmp(&mid,&cpu,sizeof cpu));cpu_run(STOP);
    assert(!memcmp(&ref,&cpu,sizeof cpu)&&!memcmp(expected,gmem+DEST,8192));
    entry=0x46ae20;memcpy(saved,gmem+entry,5);gmem[entry]=0xe9;wr32(entry+1,HLE_BASE+123*4u-entry-5);
    cpu=simple_call(entry);hle_dispatch=return_hle;full_prepare();cpu_run(STOP);
    assert(hle_calls==1&&cpu.r[EAX]==0x1234&&cpu.icount==1&&!cpu.halted);
    memcpy(gmem+entry,saved,5);full_prepare();
    hle_dispatch=nested_hle;cpu=simple_call(0x403390);cpu.eip=HLE_BASE+124*4u;cpu_run(STOP);
    assert(!cpu.halted&&cpu.eip==STOP&&g_nest==0&&original_calls==0);hle_dispatch=unexpected_hle;
    cpu=simple_call(0x403390);uint8_t old=gmem[cpu.eip];gmem[cpu.eip]^=0x80;full_mark_range(cpu.eip,1);cpu_run(STOP);
    assert(cpu.halted&&cpu.eip==0x403390&&cpu.icount==0&&original_calls==0);
    gmem[0x403390]=old;cpu.halted=0;full_prepare();
    if(crossing_pc){
        cpu=simple_call(crossing_pc);uint32_t address=crossing_pc+4;old=gmem[address];gmem[address]^=1;full_mark_range(address,1);cpu_run(STOP);
        assert(cpu.halted&&cpu.eip==crossing_pc&&cpu.icount==0&&original_calls==0);
        gmem[address]=old;cpu.halted=0;full_prepare();
    }else assert(FULL_GENERATED_SITES<10000);
    if(FULL_GENERATED_SITES>10000){
        uint32_t pc=0x43e865;uint8_t original[10];memcpy(original,gmem+pc,10);
        assert(gmem[pc]==0xba&&gmem[pc+5]==0xb9);
        wr32(pc+1,1280);wr32(pc+6,720);full_mark_range(pc+1,9);
        cpu=simple_call(pc);uint32_t sp=cpu.r[ESP];cpu_run(pc+10);
        assert(!cpu.halted&&cpu.icount==2&&cpu.r[ESP]==sp&&cpu.r[EDX]==1280&&cpu.r[ECX]==720);
        memcpy(gmem+pc,original,10);full_prepare();
    }
    FILE *file=tmpfile();assert(file);CPU saved_cpu=cpu;StateIO io={file,0,0};cpu_state(&io);
    assert(!io.err&&ftell(file)==4+(long)sizeof(CPU)+16);memset(&cpu,0x55,sizeof cpu);rewind(file);io.load=1;cpu_state(&io);
    assert(!io.err&&!memcmp(&saved_cpu,&cpu,sizeof cpu));fclose(file);
    full_enable(0);cpu=simple_call(0x403390);cpu_run(STOP);
    assert(original_calls==1&&cpu.eip==STOP&&!cpu.halted&&rd32(DEST+12)==0x12345678);
    full_enable(1);full_prepare();
    puts("Native engine hooks, nested callbacks, old prologue resume, state ABI, strict code guards and OFF forwarding passed; no interpreter calls in Full mode.");
}
static double seconds(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return t.tv_sec+t.tv_nsec/1e9;}
static void complete_functions(void){
    const uint32_t functions[]={0x403360,0x403390,0x46ae20};
    for(unsigned f=0;f<3;f++)for(unsigned count=0;count<=128;count+=4){
        CPU input={0};input.eip=functions[f];input.r[ESP]=STACK+0x800;
        wr32(input.r[ESP],STOP);wr32(input.r[ESP]+4,f==2?DEST:count);wr32(input.r[ESP]+8,DEST);
        for(unsigned i=12;i<=24;i+=4)wr32(input.r[ESP]+i,random32());
        uint8_t before[8192],expected[8192];memcpy(before,gmem+DEST,8192);
        cpu=input;while(cpu.eip!=STOP)reference_step();CPU ref=cpu;memcpy(expected,gmem+DEST,8192);
        memcpy(gmem+DEST,before,8192);cpu=input;full_enable(1);cpu_run(STOP);
        assert(!memcmp(&ref,&cpu,sizeof cpu)&&!memcmp(expected,gmem+DEST,8192));
    }
    puts("Complete function calls, loops and native instruction counts passed.");
}
static void hardware_math(void){
#if defined(__x86_64__)
    for(unsigned trial=0;trial<10000;trial++){
        double a=(int32_t)random32()*.125,b=(int32_t)(random32()%100000+1)*.0625;
        if(trial&1)b=-b;
        uint16_t status;double answer;
        __asm__ volatile("fldl %3;fldl %2;fprem1;fnstsw %0;fstpl %1;fstp %%st(0)":"=am"(status),"=m"(answer):"m"(a),"m"(b):"st");
        memset(&cpu,0,sizeof cpu);cpu.fcw=0x37f;cpu.st[0]=a;cpu.st[1]=b;
        opsz=4;segbase=0;mod_=3;reg_=6;rm_=5;
        /* Execute the real FPREM1 encoding via the reference decoder. */
        uint32_t pc=0x485f00;uint8_t old[2];memcpy(old,gmem+pc,2);gmem[pc]=0xd9;gmem[pc+1]=0xf5;
        cpu.eip=pc;reference_step();memcpy(gmem+pc,old,2);
        if(cpu.st[0]!=answer||(cpu.fsw_cc&0x4700)!=(status&0x4700)){
            fprintf(stderr,"FPREM1 a=%.17g b=%.17g value=%.17g/%.17g flags=%04x/%04x\n",a,b,cpu.st[0],answer,cpu.fsw_cc&0x4700,status&0x4700);abort();
        }
        uint32_t d=random32(),s=random32(),expected=d;unsigned count=trial%31+1;uint8_t carry;
        __asm__ volatile("shldl %%cl,%2,%0;setc %1":"+r"(expected),"=qm"(carry):"r"(s),"c"(count):"cc");
        uint32_t pc2=0x485f10;uint8_t saved[3];memcpy(saved,gmem+pc2,3);
        gmem[pc2]=0x0f;gmem[pc2+1]=0xa5;gmem[pc2+2]=0xd0;
        cpu.r[EAX]=d;cpu.r[EDX]=s;cpu.r[ECX]=count;cpu.eip=pc2;reference_step();memcpy(gmem+pc2,saved,3);
        assert(cpu.r[EAX]==expected&&cpu.CF==carry);
    }
    puts("FPREM1 remainder/quotient flags and SHLD carry: 10,000 native x86 hardware comparisons passed.");
#endif
}
int main(int argc,char **argv){
    if(argc<3)return 2;gmem=calloc(1,MEM_SIZE);assert(gmem);load_exe(argv[1]);
    hle_dispatch=unexpected_hle;full_bind(counted_original,reference_cpu_state,reference_cpu_profile);full_enable(1);full_prepare();
    FILE *f=fopen(argv[2],"rb");assert(f);Case c;unsigned sites=0;double start=seconds();
    /* Exercise the optimized literal signatures at every recovered site,
       including instructions that straddle page boundaries. */
    memset(full_dirty_pages,1,FULL_PAGE_COUNT);
    unsigned trials=argc>3?(unsigned)atoi(argv[3]):4;
    while(fread(&c,sizeof c,1,f)==1){
        if(sites%1000==0){printf("Checking native instruction sites: %u PC=%08x\n",sites,c.pc);fflush(stdout);}
        for(unsigned trial=0;trial<trials;trial++)check(c,trial);
        if(c.width==4&&(c.opcode==0x68||(c.opcode>=0xb8&&c.opcode<=0xbf))&&(c.pc&4095)>=4093)crossing_pc=c.pc;
        sites++;
    }
    fclose(f);printf("Differential checks: %u instruction sites, %llu verified initial states, %llu skipped invalid memory fixtures (%.2fs).\n",sites,(unsigned long long)verified,(unsigned long long)skipped,seconds()-start);
    complete_functions();runtime_checks();straight_run_checks();hardware_math();char report[512];full_report(report,sizeof report);fputs(report,stdout);
    free(gmem);return 0;
}
