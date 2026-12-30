#include "common.h"

extern unsigned D_0034366C,D_00343650[];
extern char D_356910[],D_20000[];
unsigned func_002847E0(void);
typedef struct __attribute__((packed)) {char pad[32];unsigned magic;char gap[24];unsigned count;unsigned long *tail;char rest[28];unsigned long a,b;} Packet;
typedef struct {unsigned base,x,y,pos,size,pad[3],used[16];} Pool;
extern Pool *D_00343E80;
extern unsigned D_002DD36C,D_003492B8,D_003492BC,D_002DE288;
void func_00284B78(Packet*q,unsigned addr,unsigned long*next){
 q->tail[0]=((unsigned long)(addr&0xcfffffff)<<32)|0x20000000;
 q->tail[1]=0;
 q->tail=next;
}
