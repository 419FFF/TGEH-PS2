#include "common.h"

extern void (*D_002DD450[])(int*,void*,int);
extern float *D_00346200;
extern int D_002DD470;
extern float *func_0026DD50(int,int,int);
extern long func_002565A0(float),func_002BC920(long);
extern float dptofp(long);
void func_0028AF88(unsigned);
extern struct {char pad[0x350];float x,y,z,w;char gap[0x130];int active;} D_003438A0;
void func_0028AD48(float*a,void*b,int c){
 float s=a[6]*128;
 if(c){D_003438A0.active=1;D_003438A0.x+=a[1]*s;D_003438A0.y+=a[2]*s;D_003438A0.z+=a[3]*s;D_003438A0.w=0;}
 else{D_003438A0.x-=a[1]*s;D_003438A0.y-=a[2]*s;D_003438A0.z-=a[3]*s;D_003438A0.w=0;}
}
extern unsigned D_00346208[],D_00346234,D_00346238;
