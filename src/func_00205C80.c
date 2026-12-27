#include "common.h"

typedef struct { f32 x, y, z, w; } QVec __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } QMtx __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } V3;
typedef struct {
    V3 *nodeA;
    char _4[8];
    V3 *nodeB;
    char _10[4];
    V3 up;
    char _20[0x10];
    QMtx matA;
    QMtx matB;
    f32 angle;
    char _B4[0xC];
} Link;
typedef struct { char _0[0x2C]; void *model; } Owner;
typedef struct {
    Owner *owner;
    char _4[0x12C];
    Link link[36];
} Rope;
extern Rope D_0032AD40;
extern V3 D_002DB1B8;
extern void func_00275280(void *, QMtx *);
extern void func_0028D510(QVec *, V3 *, QMtx *);
extern void func_0028D7F8(QVec *, QMtx *);
extern void func_0028BAC8(QVec *, QVec *, QVec *);
extern void func_0028C328(QVec *, f32);
extern void func_0016E2F8(QMtx *, QVec *, QVec *);
extern void func_00274ED8(void *, QMtx *, s32);

static inline void qcopy(QVec *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void vcopy(V3 *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void mcopy(QMtx *d, QMtx *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void func_00205C80(void) {
    QMtx world;
    QVec axis;
    QMtx tmp;
    QVec a;
    QVec b;
    QVec mid;
    s32 i;

    for (i = 0; i < 36; i++) {
        Link *e = &D_0032AD40.link[i];
        func_00275280(D_0032AD40.link[i].nodeA, &D_0032AD40.link[i].matA);
        func_00275280(D_0032AD40.link[i].nodeB, &D_0032AD40.link[i].matB);
        e->angle = 3.1415927f;
        vcopy(&D_0032AD40.link[i].up, &D_002DB1B8);
        func_00275280(D_0032AD40.owner->model, &world);
        func_0028D510(&axis, &e->up, &world);
        qcopy(&a, e->nodeA);
        qcopy(&b, e->nodeB);
        func_0028D7F8(&a, &e->matA);
        func_0028D7F8(&b, &e->matB);
        func_0028BAC8(&mid, &a, &b);
        func_0028C328(&mid, 0.5f);
        mcopy(&tmp, &e->matA);
        axis.w = e->angle;
        func_0016E2F8(&tmp, &axis, &mid);
        func_00274ED8(e->nodeA, &tmp, 0);
        mcopy(&tmp, &e->matB);
        axis.w = e->angle;
        func_0016E2F8(&tmp, &axis, &mid);
        func_00274ED8(e->nodeB, &tmp, 0);
    }
}
