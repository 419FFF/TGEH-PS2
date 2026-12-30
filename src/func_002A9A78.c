#include "common.h"

typedef struct {int pad,state,x[11];s16 left,pad2,right,pad3;float volume;u32 flags,y,group;} Voice;
typedef struct {int x[3];Voice *voice;} Holder;
typedef struct Node {struct Node *next;int x;Holder *h;} Node;
extern Node *D_0034A2E0;
extern volatile int D_00346050;
extern float func_002A6BC0(int);
extern void func_002B0598(s16,s16,s16);
extern void func_002A92E0(Voice *);
static inline float volume(Voice *v){if(v->group){float scale=func_002A6BC0(v->group);return v->volume*scale;}return v->volume;}
#define VOL ((s16)(volume(v)*16383.0f))
void func_002A9A78(void){
 Node *n;
 for(n=D_0034A2E0;n;n=n->next){
 if(n->h){
 Voice *v=n->h->voice;
 if(v){
 if(v->state==4)func_002A92E0(v);
 if(v->state==0){
 if(v->flags&128){
 WaitSema(D_00346050);
 if(v->flags&1){
 func_002B0598(v->left,VOL,0);
 func_002B0598(v->right,0,VOL);
 }else func_002B0598(v->left,VOL,VOL);
 SignalSema(D_00346050);
 }
 v->flags&=~128u;
 }}}}
 WaitSema(D_00346050);func_002AEAF8(1);SignalSema(D_00346050);
}
