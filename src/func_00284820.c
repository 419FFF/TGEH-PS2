#include "common.h"

extern unsigned D_0034366C,D_00343650[];
extern char D_356910[],D_20000[];
unsigned func_002847E0(void);
extern void *func_002C6350(unsigned);
void *func_00284820(unsigned *size){
 void*p;
 do{
 *size=func_002847E0();
 p=func_002C6350(*size);
 if(!p){
 if(D_00343650[7]>0x8000000)D_00343650[7]=0x8000000;
 else if(D_00343650[7]>0x6000000)D_00343650[7]=0x6000000;
 else if(D_00343650[7]>0x4000000)D_00343650[7]=0x4000000;
 else D_00343650[7]=0x2000000;
 }
 }while(!p);
 return p;
}
typedef struct __attribute__((packed)) {char pad[32];unsigned magic;char gap[24];unsigned count;u64 *tail;char rest[28];u64 a,b;} Packet;
typedef struct {unsigned base,x,y,pos,size,pad[3],used[16];} Pool;
extern Pool *D_00343E80;
extern unsigned D_002DD36C,D_003492B8,D_003492BC,D_002DE288;
