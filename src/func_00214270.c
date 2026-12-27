#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { char pad0[0x40]; V4 v; char pad50[0x40]; } Elem;
typedef struct { char pad0[0x30]; V4 pos; char pad40[0xF0]; } Obj;
typedef struct {
    char pad0[0x1C4]; void *node; char pad1C8[8];
    Obj obj;
    Elem parts[3][14];
    char pad1AA0[0x1B70 - 0x300 - 3 * 0x7E0];
    V4 other;
    char pad1B80[0x2B20 - 0x1B80];
    s8 current;
} G;
typedef struct { s8 pad[6]; s8 idx; } T;
extern G D_0032F990;
extern T *D_002DBB60[3];
extern void func_0028BC30(V4 *, V4 *, V4 *);
extern void func_0028BB00(V4 *, V4 *, V4 *);
extern void func_00212E00(Obj *, void *);
extern void func_002751D8(void *);

void func_00214270(s8 c) {
    V4 d;
    G *g = &D_0032F990;
    Obj *obj = &g->obj;
    s32 special = 3;
    T *t;

    if (g->current == special)
        func_0028BC30(&d, &g->obj.pos, &g->other);
    else {
        t = D_002DBB60[g->current];
        func_0028BC30(&d, &g->obj.pos, &g->parts[g->current][t->idx].v);
    }
    if (c == special)
        func_0028BB00(&obj->pos, &d, &g->other);
    else {
        t = D_002DBB60[c];
        func_0028BB00(&obj->pos, &d, &g->parts[c][t->idx].v);
    }
    func_00212E00(obj, g->node);
    func_002751D8(g->node);
    g->current = c;
}
