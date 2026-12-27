#include "common.h"

typedef struct Obj256 Obj256;
struct Obj256 { u16 type; u16 pad; void *head; s32 p8; u16 *def; char link[8]; };
typedef struct { s32 a[4]; void (*f10)(Obj256 *); void (*f14)(Obj256 *); } H256;
extern H256 D_00339430[];
extern void func_0026CE30(Obj256 *);
extern void func_0026E310(Obj256 *);

void func_00256848(Obj256 *o) {
    if (D_00339430[*o->def].f10)
        ((volatile H256 *)D_00339430)[*o->def].f10(o);
    func_0026CE30(o);
    func_0026E310(o);
}

typedef struct G256 { u16 type; u16 pad; struct L256 *first; s32 p8, pC; char head[8]; } G256;
typedef struct L256 { struct L256 *p0; struct L256 *p4; Obj256 *obj; } L256;

void func_00256760(G256 *g) {
    while (g->first != (struct L256 *)g->head)
        func_00256848(g->first->obj);
    if (D_00339430[g->type].f14)
        ((volatile H256 *)D_00339430)[g->type].f14((Obj256 *)g);
    func_0026E310((Obj256 *)g);
}
