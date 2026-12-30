#include "common.h"

extern float func_002BCF28(float);
static inline int fastFloor(float x){
 u32 bits=*(u32 *)&x;
 u32 shift=157-((bits>>23)&255);
 int m;
 shift=(shift<32)?shift:31;
 m=((bits&0x7fffff)<<7)+0x40000000;
 if(x<0)return (-m)>>shift;
 return m>>shift;
}
#define PI 3.1415927f
static inline float cosine(float t){
 float a=t*t,b=a*a,c=b*a;
 return 1-a*0.5f+b/24-c/720;
}
static inline float sine(float x){
 float a=x*x,b=a*a,c=b*a;
 return x*(1-a/6+b/120-c/5040);
}
void func_0028B480(float *s,float *cOut,float x){
 float a,b,c;
 if(x>=PI){float r=(int)func_002BCF28((x-PI)/(2*PI))*PI;x-=r+r;}
 else if(x< -PI){float r=fastFloor((x+PI)/(2*PI))*PI;x-=r+r;}
 if(x>=PI/2){float y=x-PI/2; *s=cosine(y); *cOut=-sine(y);}
 else if(x< -PI/2){float y=x+PI/2; *s=-cosine(y); *cOut=sine(y);}
 else {*s=sine(x); *cOut=cosine(x);}
}
