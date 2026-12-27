#include "common.h"

typedef struct { f32 x, y, z, w; } QVec_2062 __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } QMtx_2062 __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } V3_2062;
typedef struct {
    V3_2062 *nodeA; char _4[8]; V3_2062 *nodeB; char _10[4]; V3_2062 up; char _20[0x10];
    QMtx_2062 matA; QMtx_2062 matB; f32 angle; char _B4[0xC];
} Link_2062;
typedef struct { char _0[0x2C]; void *model; } Owner_2062;
typedef struct { Owner_2062 *owner; char _4[0x12C]; Link_2062 link[36]; } Rope_2062;
extern Rope_2062 D_0032AD40;
extern V3_2062 D_002DB1B8;
extern s32 D_002DB184, D_002DB198, D_002DB19C;
extern f32 D_002DB194, D_002DB1A0, D_002DAB30;
extern s32 D_0032AD44;
extern char D_002F35A8[];
extern s32 func_0024DC88(s32, char *);
extern void func_0024D2C0(s32, s32);
extern void func_00275280(void *, QMtx_2062 *);
extern void func_0028D510(QVec_2062 *, V3_2062 *, QMtx_2062 *);
extern void func_0028D7F8(QVec_2062 *, QMtx_2062 *);
extern void func_0028BAC8(QVec_2062 *, QVec_2062 *, QVec_2062 *);
extern void func_0028C328(QVec_2062 *, f32);
extern void func_0016E2F8(QMtx_2062 *, QVec_2062 *, QVec_2062 *);
extern void func_00274ED8(void *, QMtx_2062 *, s32);

static inline void qcopy_2062(QVec_2062 *d, V3_2062 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void vcopy_2062(V3_2062 *d, V3_2062 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void mcopy_2062(QMtx_2062 *d, QMtx_2062 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void func_002062E8(void) {
    QMtx_2062 world;
    QVec_2062 axis;
    QMtx_2062 tmp;
    QVec_2062 a;
    QVec_2062 b;
    QVec_2062 mid;
    s32 i;
    f32 t;
    f32 ang;
    f32 delta;

    if (D_002DB198 == 0) {
        func_0024D2C0(func_0024DC88(D_0032AD44, D_002F35A8), 0);
        D_002DB198 = 1;
    }
    D_002DB194 += D_002DAB30;
    if (D_002DB194 < 0.5f) {
        t = (D_002DB194 - 0.0f) * 2.0f;
    } else if (D_002DB194 < 3.5f) {
        t = 1.0f;
    } else if (D_002DB194 < 4.0f) {
        if (D_002DB19C == 0) {
            func_0024D2C0(func_0024DC88(D_0032AD44, D_002F35A8), 0);
            D_002DB19C = 1;
        }
        t = 1.0f - (D_002DB194 - 3.5f) * 2.0f;
    } else {
        D_002DB184 = 1;
        t = 0.0f;
    }
    ang = t * 3.1415927f;
    delta = ang - D_002DB1A0;
    D_002DB1A0 = ang;

    for (i = 0; i < 36; i++) {
        Link_2062 *e = &D_0032AD40.link[i];
        func_00275280(D_0032AD40.link[i].nodeA, &D_0032AD40.link[i].matA);
        func_00275280(D_0032AD40.link[i].nodeB, &D_0032AD40.link[i].matB);
        e->angle = delta;
        vcopy_2062(&D_0032AD40.link[i].up, &D_002DB1B8);
        func_00275280(D_0032AD40.owner->model, &world);
        func_0028D510(&axis, &e->up, &world);
        qcopy_2062(&a, e->nodeA);
        qcopy_2062(&b, e->nodeB);
        func_0028D7F8(&a, &e->matA);
        func_0028D7F8(&b, &e->matB);
        func_0028BAC8(&mid, &a, &b);
        func_0028C328(&mid, 0.5f);
        mcopy_2062(&tmp, &e->matA);
        axis.w = e->angle;
        func_0016E2F8(&tmp, &axis, &mid);
        func_00274ED8(e->nodeA, &tmp, 0);
        mcopy_2062(&tmp, &e->matB);
        axis.w = e->angle;
        func_0016E2F8(&tmp, &axis, &mid);
        func_00274ED8(e->nodeB, &tmp, 0);
    }
}
