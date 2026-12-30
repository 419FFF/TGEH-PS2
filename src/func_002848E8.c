#include "common.h"

typedef struct __attribute__((packed)) {char pad[32];unsigned magic;char gap[24];unsigned count;unsigned long *tail;char rest[28];unsigned long a,b;} Packet;
typedef struct {unsigned base,x,y,pos,size,pad[3],used[16];} Pool;
extern Pool *D_00343E80;
extern unsigned D_002DD36C,D_003492B8,D_003492BC,D_002DE288;
Packet *func_002848E8(void){
 unsigned size=128; Pool *p=D_00343E80;
 unsigned pos=p->pos;
 Packet *q;
 if(pos+size>p->base+p->size) pos=p->base;
 D_002DE288=D_002DD36C; D_003492B8=pos;
 D_003492BC=size;
 p->used[D_002DD36C]+=size;
 p->pos=pos+size;
 q=(Packet*)((pos&0xefffffff)|0x20000000);
 q->tail=(unsigned long*)((char*)q+16);
 q->magic=0x58545855;
 q->count=0;
 q->b=0;
 q->a=-1;
 return q;
}
