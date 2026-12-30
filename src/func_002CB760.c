#include "common.h"

extern long func_002D3C38(long,long),func_002565E0(long,long);
typedef struct {int prev,size;} Chunk;
extern struct {int pad[2];Chunk*top;} D_002E2070;
extern char *D_002E2488;
extern struct {int bytes;} D_002E24A0;
extern void func_002C63E8(void*),func_002C6448(void*);
extern char *func_002CCAB0(void*,int);
int func_002CB760(void*r,u32 pad){
long size,extra;
char *end;
func_002C63E8(r);
size=D_002E2070.top->size & ~3U;
extra=func_002565E0(func_002D3C38(size-pad-16+4095,4096)-1,4096);
if(extra<4096)goto fail;
if(func_002CCAB0(r,0)!=(char*)D_002E2070.top+size)goto fail;
if(func_002CCAB0(r,-extra)==(char*)-1){
end=func_002CCAB0(r,0);
size=end-(char*)D_002E2070.top;
if(size>=16){
D_002E24A0.bytes=end-D_002E2488;
D_002E2070.top->size=size|1;
}
fail: func_002C6448(r);return 0;}
{
D_002E2070.top->size=(size-extra)|1;
D_002E24A0.bytes-=(int)extra;
func_002C6448(r);
return 1;
}
}
