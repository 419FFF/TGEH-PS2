#include "common.h"

typedef struct { f32 x, y, z, w; } V1604B0 __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } M1604B0 __attribute__((aligned(16)));
typedef struct { f32 value; s32 pad[5]; } Ax1604B0;
typedef struct { s32 pad[4]; Ax1604B0 *axes; } In1604B0;
typedef struct { char pad0[0x2C]; void *unk2C; } Ac1604B0;
extern s32 D_00301C10;
extern In1604B0 *D_0031BEC4;
extern s32 D_003279C8, D_003279CC, D_002D9D44, D_002D9D40;
extern f32 D_00301C0C, D_00301C08, D_002DAB30, D_00301BC0;
extern Ac1604B0 *D_003018D8;
extern V1604B0 D_00301B30, D_00301B40, D_00301B50, D_00301BA0;
f32 func_0028BE18(V1604B0 *, V1604B0 *);
void func_00275300(void *, s32 *);
void func_0028BBF8(V1604B0 *, V1604B0 *, V1604B0 *);
void func_0028D6C0(V1604B0 *, s32);
f32 func_0028B798(f32, f32);
void func_0028C990(M1604B0 *);
void func_0028DF00(M1604B0 *, f32, f32, f32);
void func_0028D510(V1604B0 *, V1604B0 *, M1604B0 *);
void func_0028BB50(V1604B0 *, V1604B0 *);
void func_0028BA40(V1604B0 *, V1604B0 *);
void func_0015FD58(V1604B0 *);

static inline f32 abs1604B0(f32 x)
{
    return x >= 0.0f ? x : -x;
}

s32 func_001604B0(void)
{
    V1604B0 v;
    V1604B0 q;
    M1604B0 mtx;
    s32 h;
    f32 a, b, th;

    if (D_00301C10 != 0)
        return 1;
    a = D_0031BEC4->axes[D_003279C8].value;
    b = D_0031BEC4->axes[D_003279CC].value;
    if (func_0028BE18(&D_00301B40, &D_00301BA0) > 1.0f) {
        D_00301C0C = 0.0f;
        D_00301C08 = 0.0f;
        D_002D9D44 = 0;
    } else {
        D_002D9D44 = 1;
    }
    if (abs1604B0(a) > 0.1f || abs1604B0(b) > 0.1f) {
        D_002D9D44 = 0;
        D_00301C0C = 0.0f;
        D_00301C08 = 0.0f;
    }
    if (D_00301C08 != -1.0f)
        D_00301C08 += D_002DAB30;
    th = 10.0f;
    if (**(s32 **)(D_0031BEB4.unk0 + 0x110) == 0x58)
        th = 0.5f;
    if (D_00301C08 > th) {
        func_00275300(D_003018D8->unk2C, &h);
        func_0028BBF8(&v, &D_00301B30, &D_00301B40);
        func_0028D6C0(&v, h);
        a = -func_0028B798(v.x, -v.z) * 10.0f;
        if (a < -2.0f)
            a = -2.0f;
        if (a > 2.0f)
            a = 2.0f;
    }
    if (D_002D9D40 != 0) {
        D_002D9D40 = 0;
        a = 0.0f;
    }
    if (a != 0.0f) {
        func_0028BBF8(&v, &D_00301B30, &D_00301B40);
        func_0028C990(&mtx);
        func_0028DF00(&mtx, 0.0f, -a * 0.05f, 0.0f);
        func_0028D510(&q, &v, &mtx);
        func_0028BB50(&q, &v);
        func_0028BA40(&D_00301B50, &q);
    }
    if (b != 0.0f) {
        func_0015FD58(&v);
        func_0028BB50(&D_00301B50, &v);
        D_00301BC0 -= b * 0.05f;
        if (D_00301BC0 < 0.0f)
            D_00301BC0 = 0.0f;
        if (D_00301BC0 > 2.0f)
            D_00301BC0 = 2.0f;
        func_0015FD58(&v);
        func_0028BA40(&D_00301B50, &v);
    }
    return 1;
}
