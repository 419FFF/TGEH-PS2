#include "common.h"

typedef struct {int n;float (*pos)[3];int a;float *dir;int b;float *color;int c;float *size;int d;float *uv;} Particle;
extern Particle *func_0025E478(int,int,int,int,int);
extern void func_0028C0A0(float*),func_0025E5D8(void*),func_0025E600(void*,float),func_0025E608(void*,float),func_0025E610(void*,float,float),func_0025E620(void*,float,float,float,float),func_0025E700(void*,float,float),func_0025E7B0(void*,float);
extern u32 D_00346208[];
extern int D_00346234,D_00346238;
static inline u32 rot(u32 x){return (x<<3)|(x>>29);}
static inline u32 random32(void){
 u32 sum=D_00346208[D_00346234]+D_00346208[D_00346238];
 u32 v=rot(sum);
 D_00346208[D_00346234--]=v;
 if((u32)D_00346234>10)D_00346234=10;
 if((u32)--D_00346238>10)D_00346238=10;
 return v;
}
static inline float rnd(void){u32 v=random32(); v=(v&0x7fffff)|0x3f800000;
 return *(float*)&v-1;
}
void func_00184E78(Particle **p,void *a){
 unsigned i;
 *p=func_0025E478(10,1,1,1,1);
 for(i=0;i<10;i++){
 (*p)->pos[i][0]=rnd()*2+ -1.0f;
 (*p)->pos[i][1]=0;
 (*p)->pos[i][2]=rnd()*2+ -1.0f;
 func_0028C0A0((*p)->pos[i]);
 (*p)->pos[i][0]*=rnd()*5;
 (*p)->pos[i][2]*=rnd()*5;
 }
 (*p)->dir[0]=0;(*p)->dir[1]=1;(*p)->dir[2]=0;
 (*p)->color[0]=.5f;(*p)->color[1]=.5f;(*p)->color[2]=.5f;(*p)->color[3]=1;
 (*p)->size[0]=.5f;(*p)->size[1]=.5f;
 (*p)->uv[0]=0;(*p)->uv[1]=0;(*p)->uv[2]=1;(*p)->uv[3]=1;
 func_0025E5D8(a);func_0025E600(a,0);func_0025E608(a,0);func_0025E610(a,25,30);
 func_0025E620(a,0,0,0,-.8f);func_0025E700(a,3.5f,12.5f);func_0025E7B0(a,10);
}
