#include "common.h"

extern void (*D_002DD450[])(int*,void*,int);
extern float *D_00346200;
extern int D_002DD470;
extern float *func_0026DD50(int,int,int);
extern long func_002565A0(float),func_002BC920(long);
extern float dptofp(long);
void func_0028AF88(unsigned);
extern struct {char pad[0x350];float x,y,z,w;char gap[0x130];int active;} D_003438A0;
extern unsigned D_00346208[],D_00346234,D_00346238;
void func_0028AF88(unsigned seed){
 int i;
 if(!seed)seed--;
 for(i=0;i<11;i++){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;D_00346208[i]=seed;}
 D_00346234=0;D_00346238=7;
}
