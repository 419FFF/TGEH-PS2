#include "common.h"

typedef struct { char pad[0x14]; f32 *v; } M2CA;
typedef struct { char pad[0x2C]; M2CA *m; } M50A;
typedef struct { char pad[0x50]; M50A *p; } O9A;

void func_001A9AE8(O9A *o, s32 flag) {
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

typedef struct {
    char p0[0x54]; f32 f54, f58, f5C, f60, f64, f68, f6C, f70;
    char p1[0x20]; f32 f94, f98, f9C, fA0;
} SC2;
extern SC2 *D_002DAB1C[];

void func_001C2520(void) {
    if (D_002DAB1C[0]->f9C != D_002DAB1C[0]->f94) {
        if (D_002DAB1C[0]->f9C - D_002DAB1C[0]->f94 > 0.0f) {
            if (D_002DAB1C[0]->f94 > D_002DAB1C[0]->f9C) D_002DAB1C[0]->f94 = D_002DAB1C[0]->f9C;
        } else {
            if (D_002DAB1C[0]->f94 < D_002DAB1C[0]->f9C) D_002DAB1C[0]->f94 = D_002DAB1C[0]->f9C;
        }
    }
    if (D_002DAB1C[0]->fA0 != D_002DAB1C[0]->f98) {
        if (D_002DAB1C[0]->fA0 - D_002DAB1C[0]->f98 > 0.0f) {
            if (D_002DAB1C[0]->f98 > D_002DAB1C[0]->fA0) D_002DAB1C[0]->f98 = D_002DAB1C[0]->fA0;
        } else {
            if (D_002DAB1C[0]->f98 < D_002DAB1C[0]->fA0) D_002DAB1C[0]->f98 = D_002DAB1C[0]->fA0;
        }
    }
}

void func_001C30F8(f32 a, f32 b, f32 c, f32 d) {
    if (D_002DAB1C[0] != 0) {
        D_002DAB1C[0]->f54 = a;
        D_002DAB1C[0]->f58 = b;
        D_002DAB1C[0]->f5C = c;
        D_002DAB1C[0]->f60 = d;
    }
}

void func_001C3120(f32 a, f32 b, f32 c, f32 d) {
    if (D_002DAB1C[0] != 0) {
        D_002DAB1C[0]->f64 = a;
        D_002DAB1C[0]->f68 = b;
        D_002DAB1C[0]->f6C = c;
        D_002DAB1C[0]->f70 = d;
    }
}
