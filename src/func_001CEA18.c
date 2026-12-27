#include "common.h"

extern f32 func_001BD990(f32);
extern void func_0028DF00(void *, f32, f32, f32);

void func_001CEB18(f32 *p, f32 y) {
    f32 x = func_001BD990(p[24] * 3.14159f * 2.0f) * 0.25f;
    func_0028DF00(p + 8, x, y, x);
}

extern s32 D_00327A90[];
void func_002693B0(s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269470(s32, s32);

void func_001CEA18(f32 x) {
    func_002693B0(D_00327A90[0]);
    func_002695A8(x);
    func_002695B8(x);
    func_002695D0(x, x);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    func_00269470(4, 5);
}

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}

extern float func_0028BF80(float *);
float func_0028C128(float *v) {
    float len = func_0028BF80(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
        v[3] *= scale;
    }
    return len;
}
