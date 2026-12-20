#include "common.h"

float func_00122960(float a,float b,float c,float d,float e){ if(a<b)return d; if(c<a)return e; return d+(((e-d)*(a-b))/(c-b)); }
extern s32 func_001C5C10(s32,s32); extern void func_002C6228(char*,char*,s32); extern s32 func_0024DC88(s32,char*); extern void func_0024D2C0(s32,s32); extern s32 D_002D9C84; extern char D_002E6288[];
void func_00122AD0(void){ char buf[256]; D_002D9C84=func_001C5C10(6,D_002D9C84); func_002C6228(buf,D_002E6288,D_002D9C84+1); func_0024D2C0(func_0024DC88(D_0031BEB4.unk0,buf),0); }
extern f32 func_0028BE18(s32,s32);
s32 func_00122570(s32 a,s32 b,s32 c,f32 d){ f32 x=func_0028BE18(a,b); f32 y=func_0028BE18(b,c); f32 z=func_0028BE18(c,a); f32 m=x; if(y<m)m=y; if(z<m)m=z; return m<d*d; }
extern void func_001223B0(void*,char*); extern void func_001E9040(void); extern char D_002E61D8[],D_002E61E0[],D_002E61E8[],D_002E61F0[],D_002E6200[],D_002E6210[],D_002E6220[],D_002E6230[],D_002E6238[];
void func_001223E0(void *a){ func_001223B0(a,D_002E61D8);func_001223B0(a,D_002E61E0);func_001223B0(a,D_002E61E8);func_001223B0(a,D_002E61F0);func_001223B0(a,D_002E6200);func_001223B0(a,D_002E6210);func_001223B0(a,D_002E6220);func_001223B0(a,D_002E6230);func_001223B0(a,D_002E6238);func_001E9040();}
