#include "common.h"

/* identical to func_00240BF0 (matched), with its names changed by decompdecomp */
extern s32 func_00240758(void*,void*,void*); extern void func_001C7F48(void*,void*,void*); extern s32 func_0024DD18(void*); extern s32 func_0024DC88(s32,void*); extern s32 func_001C8678(s32,void*); extern s32 func_001C8248(s32,void*,s32); typedef struct{s32 x[4];}A;typedef struct{s32 a,b;}O;
void func_002409C8(A*a,void*p,O*o){char x[128],y[128],z[128];s32 v;if(func_00240758(a,p,z)){func_001C7F48(p,x,y);v=func_0024DC88(a->x[3],x);}else{func_001C7F48(z,x,y);v=func_0024DD18(x);}o->a=v;o->b=func_001C8678(v,p);}
void func_00240848(A*a,void*p,O*o){char x[128],y[128],z[128];s32 v;if(func_00240758(a,p,z)){func_001C7F48(p,x,y);v=func_0024DC88(a->x[3],x);}else{func_001C7F48(z,x,y);v=func_0024DD18(x);}o->a=v;o->b=func_001C8248(v,p,0);}
extern s32 D_00320058[]; s32 func_00240C68(A*a,s32 p,O*o){char x[128];s32 v;if(func_00240758(a,p,x)&&a->x[3]!=D_00320058[0])v=func_0024DC88(a->x[3],(void*)p);else v=func_0024DD18(x);o->a=v;return v;}
extern s32 func_00167440(void); extern s32 D_002DABB0[]; extern s32 D_0031C1D8[]; extern char D_002F6F70[]; extern s32 func_00240510(s32,char*); extern void func_00240EE8(s32);
void func_002403E8(void){s32 i;func_00167440();for(i=D_002DABB0[0]-1;i>=0;i--){s32 v=D_0031C1D8[i];if(v){s32 q=func_00240510(v,D_002F6F70);if(q)func_00240EE8(q);}}}
