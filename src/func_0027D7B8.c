#include "common.h"

typedef struct {u32 p[2],rate,q[2],start,end,flags,size;short *samples;} Sound;
extern void *func_0026DD50(int,int,int);
extern void func_0026E310(void*);
extern unsigned fptoui(float);
void func_0027D7B8(Sound *s,unsigned n){
 unsigned m=s->size>>1; n>>=1;{
 float ratio=(float)n/m;
 short *src=s->samples;
 short *out=func_0026DD50(n*2,1,1);
 float *buf=func_0026DD50((n+1)*4,1,1);
 unsigned i,pos=0;
 unsigned j=0;
 float t;
 if(m<n){
 for(i=0;i<n;i++){
 if(pos+m<n)buf[i]+=src[j];
 else{
 t=(float)pos/n;
 buf[i]+=src[j]*(1.0f-t);
 buf[i]+=src[j+1]*t;
 }
 pos+=m;
 if(pos>=n){j++;pos-=n;}
 }
 ratio=1;
 }else{
 for(i=0;i<m;i++){
 if(pos+n<m)buf[j]+=src[i];
 else{
 t=(float)pos/m; t=(1.0f-t)/ratio;
 buf[j]+=src[i]*t;
 buf[j+1]+=src[i]*(1.0f-t);
 }
 pos+=n;
 if(pos>=m){j++;pos-=m;}
 }}
 for(i=0;i<n;i++){
 buf[i]*=ratio;
 if(buf[i]>32767)buf[i]=32767;
 if(buf[i]<-32767)buf[i]=-32767;
 out[i]=(short)buf[i];
 }
 s->size=n*2;s->samples=out;
 s->start=fptoui(ratio*s->start);
 s->end=fptoui(ratio*s->end);
 s->rate=fptoui(ratio*s->rate);
 func_0026E310(src);func_0026E310(buf);}
}
