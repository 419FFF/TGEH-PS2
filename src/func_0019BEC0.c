#include "common.h"

extern void func_00262D58(void);
extern void func_00274058(s32);
extern void func_002757C0(s32);
extern s32 D_0030E7E0[];
extern s32 D_0030E7E4[];
extern s32 D_0030ED60[];

void func_0019BEC0(void) {
    if (--D_0030E7E0[0] == 0) {
        func_00274058(D_0030ED60[0]);
        func_00262D58();
        func_002757C0(D_0030E7E4[0]);
    }
}

typedef struct { f32 *v; } A14;
typedef struct { char pad[0x14]; f32 *v; } M2C;
typedef struct { char pad[0x2C]; M2C *m; } M50;
typedef struct { char pad[0x50]; M50 *p; } O9;

void func_001A9AE8(O9 *o, s32 flag) {
    if (flag) {
        o->p->m->v[0] = 1.0f;
        o->p->m->v[1] = 1.0f;
        o->p->m->v[2] = 1.0f;
        o->p->m->v[3] = 1.0f;
    } else {
        o->p->m->v[0] = 0.3f;
        o->p->m->v[1] = 1.0f;
        o->p->m->v[2] = 0.0f;
        o->p->m->v[3] = 1.0f;
    }
}

typedef struct { s32 id; s32 data[23]; } TypeAC;
typedef struct {
    s16 a0; s16 a2; s32 a4; f32 f8; s32 fC; s32 f10; f32 f14; s32 f18; s32 f1C; s32 f20; s32 f24;
    s32 f28; s32 f2C; s32 f30; s32 f34; s32 f38; s32 f3C; s32 *f40;
} ObjAC;
extern void *func_0026DD50(s32, s32, s32);
extern s32 D_00310C60[];
extern TypeAC *D_00310C64[];

ObjAC *func_001AAC00(s32 type) {
    ObjAC *p = func_0026DD50(0x44, 1, 1);
    s32 i;
    p->f8 = 1.0f;
    p->f14 = 10.0f;
    p->f24 = 0;
    p->f1C = 0;
    p->a2 = 0;
    p->f28 = 0;
    p->f2C = 0;
    p->f34 = 0;
    p->fC = 0;
    p->f10 = 0;
    for (i = 0; i < D_00310C60[0]; i++) {
        if (D_00310C64[0][i].id == type) {
            p->f40 = D_00310C64[0][i].data;
            break;
        }
    }
    return p;
}

typedef struct NB { s32 flag; char pad[0x1C]; struct NB *f20; struct NB *f24; } NB;
typedef struct { s16 idx; s16 cnt; char pad[0x14]; NB *arr; s32 p1C; NB *f20; s32 p24; } EB;
typedef struct { s16 count; char pad[0x1A]; EB *e; } SB;

NB *func_001AB180(SB *s, s32 a) {
    EB *e = &s->e[a];
    NB *n;
    if (e->idx >= s->count) {
        e->idx = 0;
    }
    n = &e->arr[e->idx];
    if (n->flag == 1) {
        if (n->f24 != 0) {
            n->f24->f20 = 0;
            e->f20 = n->f24;
        }
    } else {
        e->cnt++;
    }
    n->flag = 1;
    n->f20 = 0;
    n->f24 = 0;
    e->idx++;
    return n;
}
