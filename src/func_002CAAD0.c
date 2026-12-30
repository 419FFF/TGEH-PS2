#include "common.h"

typedef struct Chunk {u32 prev,size;struct Chunk *fd,*bk;} Chunk;
extern Chunk *D_002E2070[];
extern unsigned long D_002E2480,D_002E2490,D_002E2498;
extern char *D_002E2488;
extern struct {int bytes;} D_002E24A0;
char *func_002CCAB0(void*,int);
void func_002CB468(void*,void*);
#define top D_002E2070[2]
#define initial ((Chunk*)D_002E2070)
#define used D_002E24A0.bytes
void func_002CAAD0(void *r,u32 nb){
 Chunk *old=top;
 u32 os=old->size&~3U;
 char *end=(char*)old+os;
 int size=nb+D_002E2480+16;
 char *brk,*next;int newsize;int mis,correction;
 unsigned long page=4096;
 if(D_002E2488!=(char*)-1)size=((u32)size+page-1)&-page;
 brk=func_002CCAB0(r,size);
 if(brk==(char*)-1 || (brk<end && old!=initial))return;
 used+=size;
 if(brk==end){newsize=size+os;top->size=newsize|1;}
 else {
 if(D_002E2488==(char*)-1)D_002E2488=brk;
 else used+=brk-end;
 mis=(u32)(brk+8)&15;
 if(mis){correction=16-mis;brk+=correction;}else correction=0;
 correction+=(page-((unsigned long)(brk+size)&(page-1)));
 next=func_002CCAB0(r,correction);
 if(next==(char*)-1)return;
 newsize=next-brk+correction;
 used+=correction;
 top=(Chunk*)brk;
 top->size=newsize|1;
 if(old!=initial){
 if(os<16){top->size=1;return;}
 os=(os-12)&~15U;
 old->size=(old->size&1)|os;
 ((u32*)((char*)old+os))[2]=((u32*)((char*)old+os))[1]=5;
 if(os>=16)func_002CB468(r,(char*)old+8);
 }}
 if(used>D_002E2490)D_002E2490=used;
 if(used>D_002E2498)D_002E2498=used;
}
