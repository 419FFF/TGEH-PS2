#include "common.h"

typedef int Quad __attribute__((mode(TI)));
typedef union {Quad q[4];float f[16];} Mat;
typedef struct {int pad,handle,x,y; Mat a,b;} State;
extern int func_00275660(int,int,int);
extern void func_00275280(int,void*);
static inline void copyMat(float *d,float *s){
 d[0]=s[0];
 d[1]=s[1];
 d[2]=s[2];
 d[3]=s[3];
 d[4]=s[4];
 d[5]=s[5];
 d[6]=s[6];
 d[7]=s[7];
 d[8]=s[8];
 d[9]=s[9];
 d[10]=s[10];
 d[11]=s[11];
 d[12]=s[12];
 d[13]=s[13];
 d[14]=s[14];
 d[15]=s[15];
}
int func_00213388(int **p,int id,State *out){
 Mat m;
 int h=func_00275660((*p)[11],id,0);
 if(h){
 out->handle=h;
 func_00275280(h,&m);
 out->a=m;
 copyMat(out->b.f,out->a.f);
 return 1;}
return 0;
}
