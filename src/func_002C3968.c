#include "common.h"

typedef struct {int x,id,pad[16];} Corner;
typedef struct {int x;Corner c[3];int group,used,next;} Face;
typedef struct {int face,corner;} Ref;
typedef struct {int pad[2];Ref refs[48];u32 count;} Vertex;
typedef struct Node {struct Node *next;Face *face;int index;} Node;
typedef struct {int pad[4];Node *tail;int count;} Strip;
typedef struct {int pad[6],group;} Mesh;
extern Face *D_002E1D20;
extern Vertex *D_002E1D30;
Node *func_0026DD50(int,int,int);
int func_002C3200(Corner*,Corner*);
void func_002C3968(Mesh *m,Strip *s,Face *f,int idx,int save){
 u32 i,min=1000;
 Face *best=0;int edge;
 Vertex *v;
 s->count++;f->used=1;
 v=&D_002E1D30[f->c[idx].id];
 for(i=0;i<v->count;i++){
 Face *p=&D_002E1D20[v->refs[i].face];
 if(p->group==m->group && !p->used){
 int j=v->refs[i].corner;
 if(func_002C3200(&f->c[idx],&p->c[j])){
 u32 n=D_002E1D30[p->c[0].id].count+D_002E1D30[p->c[1].id].count+D_002E1D30[p->c[2].id].count;
 if(n<min){min=n;best=p;edge=j;}
 }}}
 if(best){
 if(s->count&1)edge=edge?edge-1:2;
 else edge=edge==2?0:edge+1;
 if(save){Node *node=func_0026DD50(12,1,1);node->face=best;node->index=edge;node->next=0;s->tail->next=node;s->tail=node;}
 func_002C3968(m,s,best,edge,save);
 }
 if(!save)f->used=0;
}
