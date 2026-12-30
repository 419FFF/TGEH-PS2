#include "common.h"

typedef struct {float x,y,z;} Vec;
typedef struct {Vec pos[25],vel[25];int life,id;} Effect;
extern Effect D_003159B0[];
extern int D_00315E70;
extern int func_001AB210(int,Vec*,int,float,float,float);
void func_001B0F88(void){
int i,j,id;
for(i=0;i<D_00315E70;i++){
Vec *p=D_003159B0[i].pos,*v=D_003159B0[i].vel;
if(--D_003159B0[i].life==0){
id=D_003159B0[i].id;
D_003159B0[i]=D_003159B0[--D_00315E70];
D_003159B0[D_00315E70].id=id;
i--;
}else{
for(j=0;j<25;j++){
p->x+=v->x;p->y+=v->y;p->z+=v->z;
v->y-=5.0f;p++;v++;
func_001AB210(D_003159B0[i].id,&D_003159B0[i].pos[j],j,1.0f,0.2f,1.0f);
}}}}
