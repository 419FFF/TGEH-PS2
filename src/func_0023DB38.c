#include "common.h"

typedef struct Node23 Node23;
typedef struct Link23 { Node23 *obj; int pad[2]; struct Link23 *next; } Link23;
struct Node23 { char pad[32]; u16 flags; char gap[14]; Link23 *children; };
typedef struct Entry23 { char pad[224]; Node23 *node; u32 count; struct {struct Entry23 *entry; u32 dist;} list[50]; void *handle; int unk; void *data; int a,b,c,d; } Entry23;
extern u32 D_00338978;
extern Entry23 *D_00338980[100];
extern Entry23 *func_0023E240(Node23 *);
extern Node23 *func_00276A40(Node23 *);
extern char D_002F6D78[];
extern void *D_00338B68;
void func_0023DBE8(Entry23 *, Entry23 *, u32);
void func_0023DB38(Node23 *n){
 u32 i; Entry23 *e; Link23 *l;
 for(i=0;i<D_00338978;i++) if(D_00338980[i]->node==n)return;
 e=func_0023E240(n); e->a=0;e->d=0;
 for(l=n->children;l;l=l->next) if(!(l->obj->flags&16))func_0023DB38(func_00276A40(l->obj));
}
