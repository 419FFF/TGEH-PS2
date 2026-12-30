#include "common.h"

typedef struct {int x;unsigned *cur;unsigned long * tag;} Stream;
void func_002A4EF0(Stream*s,unsigned type,long addr,unsigned size){
 unsigned *p=(unsigned*)(((unsigned)s->cur+3)&~3U);
 while((unsigned)p&15)*p++=0;
 s->cur=p;
 if(type<=7)type<<=28;
 if(type==0x30000000||type==0x40000000||type==0)size>>=4;
 else size=((unsigned)p-(unsigned)s->tag-16)>>4;
 unsigned long tag=(((unsigned long)((int)addr&0xcfffffffU))<<32)|type|(unsigned long)size;
 s->cur=p;*s->tag=tag;s->tag=0;
}
