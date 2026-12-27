#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx21B880;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V21B880;
typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[0xC];
    f32 unk14;
    f32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[0x830];
    s32 unk854;
    u8 pad858[8];
    Mtx21B880 mtx;
    u8 pad8A0[0x360];
    f32 unkC00;
    u8 padC04[4];
    f32 unkC08;
} P21B880;
extern P21B880 *D_00332534;
extern f32 D_0031BDAC;
extern char D_002F4420[];
extern Mtx21B880 D_003324F0;
extern void func_001D2960(f32);
extern void func_001E87E0(f32);
extern s32 func_0024DC88(s32, char *);
extern void func_0024D2C0(s32, s32);
extern void func_0028C990(Mtx21B880 *);
extern void func_0028DF00(Mtx21B880 *, f32, f32, f32);
extern void func_0028D510(V21B880 *, V21B880 *, Mtx21B880 *);
extern void func_0028BB50(f32 *, V21B880 *);
extern void func_0028BA40(f32 *, V21B880 *);
extern void func_00212E00(Mtx21B880 *, s32);

static inline void copy21B880(Mtx21B880 *d, Mtx21B880 *s)
{
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void func_0021B880(void)
{
    P21B880 *p = D_00332534;
    f32 f, g;
    V21B880 v;
    V21B880 w;
    Mtx21B880 r;
    Mtx21B880 m;

    if (!(p->unkC00 >= p->unk14)) {
        f = p->unk18 - (D_0031BDAC - p->unkC08);
        func_001D2960(100.0f - f * 100.0f / p->unk18);
        func_001E87E0(f);
        if (f < 0.0f) {
            p->unk4 = 1;
            f = 0.0f;
            func_0024D2C0(func_0024DC88(D_00332534->unk20, D_002F4420), 0);
        }
        g = (f / p->unk18) * 0.17453294f;
        func_0028C990(&r);
        func_0028DF00(&r, 0.0f, 0.0f, g);
        v.x = 0.0f;
        v.y = 2000.0f;
        v.z = 0.0f;
        func_0028D510(&w, &v, &r);
        copy21B880(&m, &D_003324F0);
        func_0028BB50(m.m[3], &v);
        func_0028BA40(m.m[3], &w);
        copy21B880(&p->mtx, &m);
        func_00212E00(&p->mtx, p->unk854);
    }
}
