#include "common.h"

extern char D_00338F30[];
extern f32 D_00339044;
extern f32 D_002DCBCC;
extern f32 D_002DCBC8;
extern s32 D_00327A8C;
extern char D_002F8FD0[];
extern f32 D_00339034;
extern f32 D_0033903C;
extern f32 D_00339040;
extern s32 D_00339048;
extern s32 D_00338F28;
extern void (*D_002DCE94)();
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx250;
s32 func_001D5DC0(void);
void func_0028C990(Mtx250 *);
void func_0019BBE8(s32, Mtx250 *, f32, f32, f32, f32, f32, f32, f32);
void func_002693B0(s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002693D0(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
f32 func_0026AC50(char *, char *);
void func_002695D0(f32, f32);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269470(s32, s32);
void func_0024F8D0(s32);
void func_0024F930();
void func_0026AB40(char *, char *);
void func_002505C0();

static inline s32 floorInt(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift, m;
    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_00250A50(s32 force, f32 pos) {
    D_00339044 = pos;
    if (D_00338F30[0] != 0) {
        f32 scroll, limit;
        if (func_001D5DC0() == 0 || force != 0) {
            Mtx250 mtx;
            func_0028C990(&mtx);
            mtx.m[0][0] = D_002DCBCC;
            mtx.m[1][1] = D_002DCBCC;
            mtx.m[2][2] = D_002DCBCC;
            func_0019BBE8(0x18, &mtx, 0.52359837f, 1.33333337f, D_002DCBC8, 320.0f, 209.0f, 1214.0f, 1222.0f);
        }
        func_002693B0(D_00327A8C);
        func_002695A8(0.9f);
        func_002695B8(1.0f);
        func_002693D0(48.0f, 368.0f, 544.0f, 64.0f);
        func_00269448(1, 0, 1, 0);
        D_00339040 = func_0026AC50(D_002F8FD0, D_00338F30);
        scroll = floorInt((D_00339044 - D_00339034) / D_0033903C + 0.5f);
        limit = D_00339040 - 64.0f;
        if (limit < scroll) scroll = limit;
        if (scroll < 0.0f) scroll = 0.0f;
        func_002695D0(0.0f, 0.0f);
        func_00269400(272.0f, -scroll);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_00269470(4, 5);
        D_00339048 = 0;
        D_00338F28 = 0;
        func_0024F8D0(0);
        D_002DCE94 = func_0024F930;
        func_0026AB40(D_002F8FD0, D_00338F30);
        D_002DCE94 = 0;
        if (D_00338F28 != 0) {
            func_002505C0();
        }
        func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
