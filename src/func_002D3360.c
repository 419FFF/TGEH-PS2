#include "common.h"

extern double func_002565A0(float);
extern int func_00256040(double,double);
extern double func_00255B18(double,double),func_00255AB0(double,double),func_00255A58(double,double),func_002D3458(long);
extern unsigned func_002561E0(double);
unsigned long func_002D3360(float x){
 double a=func_002565A0(x);
 unsigned long v;
 double d;
 if(func_00256040(a,0.0)<0)return 0;
 v=(unsigned long)func_002561E0(func_00255B18(a,1.0/4294967296.0))<<32;
 if((long)v>=0)d=func_002D3458(v);
 else {d=func_002D3458((v&1)|(v>>1));d=func_00255A58(d,d);}
 a=func_00255AB0(a,d);
 if(func_00256040(a,0.0)<0)v-=func_002561E0(func_00255AB0(0.0,a));
 else v+=func_002561E0(a);
 return v;
}
