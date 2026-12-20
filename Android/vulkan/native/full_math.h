#pragma once
/* Integer multiply/divide operations shared by generated native instructions. */
static inline void full_muldiv(unsigned wide,unsigned operation,uint32_t operand,unsigned opsz,uint32_t pc){
    unsigned s=wide?opsz:1;
    if(operation==4){
        uint64_t p=(uint64_t)getreg(s,EAX)*operand;
        if(s==1){setreg(2,EAX,(uint32_t)p);cpu.CF=cpu.OF=(p>>8)!=0;}
        else if(s==2){setreg(2,EAX,(uint32_t)p);setreg(2,EDX,(uint32_t)(p>>16));cpu.CF=cpu.OF=(p>>16)!=0;}
        else{cpu.r[EAX]=(uint32_t)p;cpu.r[EDX]=(uint32_t)(p>>32);cpu.CF=cpu.OF=(p>>32)!=0;}
    }else if(operation==5){
        int64_t a=s==4?(int32_t)cpu.r[EAX]:s==2?(int16_t)cpu.r[EAX]:(int8_t)cpu.r[EAX];
        int64_t b=s==4?(int32_t)operand:s==2?(int16_t)operand:(int8_t)operand,p=a*b;
        if(s==1){setreg(2,EAX,(uint32_t)p);cpu.CF=cpu.OF=p!=(int8_t)p;}
        else if(s==2){setreg(2,EAX,(uint32_t)p);setreg(2,EDX,(uint32_t)(p>>16));cpu.CF=cpu.OF=p!=(int16_t)p;}
        else{cpu.r[EAX]=(uint32_t)p;cpu.r[EDX]=(uint32_t)(p>>32);cpu.CF=cpu.OF=p!=(int32_t)p;}
    }else if(operation==6){
        if(!operand){full_stop(pc,"division by zero");return;}
        if(s==1){uint32_t a=cpu.r[EAX]&65535;setreg(1,EAX,a/operand);setreg(1,4,a%operand);}
        else if(s==2){uint32_t a=((cpu.r[EDX]&65535)<<16)|(cpu.r[EAX]&65535);setreg(2,EAX,a/operand);setreg(2,EDX,a%operand);}
        else{uint64_t a=((uint64_t)cpu.r[EDX]<<32)|cpu.r[EAX];cpu.r[EAX]=(uint32_t)(a/operand);cpu.r[EDX]=(uint32_t)(a%operand);}
    }else{
        int64_t b=s==4?(int32_t)operand:s==2?(int16_t)operand:(int8_t)operand;
        if(!b){full_stop(pc,"signed division by zero");return;}
        int64_t a=s==1?(int16_t)cpu.r[EAX]:s==2?(int32_t)(((cpu.r[EDX]&65535)<<16)|(cpu.r[EAX]&65535)):(int64_t)(((uint64_t)cpu.r[EDX]<<32)|cpu.r[EAX]);
        if(a==INT64_MIN&&b==-1){full_stop(pc,"signed division overflow");return;}
        if(s==1){setreg(1,EAX,(uint32_t)(a/b));setreg(1,4,(uint32_t)(a%b));}
        else if(s==2){setreg(2,EAX,(uint32_t)(a/b));setreg(2,EDX,(uint32_t)(a%b));}
        else{cpu.r[EAX]=(uint32_t)(a/b);cpu.r[EDX]=(uint32_t)(a%b);}
    }
}
static inline uint32_t full_double_shift(int right,uint32_t d,uint32_t s,uint32_t count,int width){
    unsigned bits=(unsigned)width*8;count&=31;if(!count)return d;
    uint64_t pair=right?((uint64_t)s<<bits)|d:((uint64_t)d<<bits)|s;
    uint32_t result;
    if(right){cpu.CF=(pair>>(count-1))&1;result=(uint32_t)(pair>>count)&szmask(width);}
    else{cpu.CF=(pair>>(2*bits-count))&1;result=(uint32_t)((pair<<count)>>bits)&szmask(width);}
    cpu.OF=((d^result)&szsign(width))!=0;setszp(result,width);return result;
}
