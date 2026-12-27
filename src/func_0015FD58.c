#include "common.h"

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

typedef struct { float x, y, z, w; } Vec4_15F __attribute__((aligned(16)));
extern Vec4_15F D_00301B30;
extern Vec4_15F D_00301BB0;
extern float D_00301B40[];
extern float D_00301BCC[];

void func_0015FEE8(void) {
    void func_0028BBF8(Vec4_15F *, float *, Vec4_15F *);
    float func_0028BF30(Vec4_15F *);
    void func_0028C0A0(Vec4_15F *);
    void func_0028C328(Vec4_15F *, float);
    void func_0028BA40(Vec4_15F *, Vec4_15F *);
    Vec4_15F d;
    float v;

    func_0028BBF8(&d, D_00301B40, &D_00301B30);
    v = func_0028BF30(&d) - D_00301BCC[0];
    func_0028C0A0(&d);
    if (v < 0.0f) {
        func_0028C328(&d, v * 0.32f);
    } else {
        func_0028C328(&d, v * 0.08f);
    }
    func_0028BA40(&D_00301BB0, &d);
}

void func_0015FD58(float *p) {
    extern void func_0015FBF8(float *);
    extern void func_0028BBF8();
    extern float sqrtf(float);
    extern void func_0028BC88(float *);
    float v[3];
    float s;

    func_0015FBF8(v);
    func_0028BBF8(p, &D_00301B30, D_00301B40);
    s = sqrtf((v[0] * v[0] - v[2] * v[2]) / (p[0] * p[0] + p[2] * p[2]));
    p[0] = p[0] * s;
    p[1] = v[1];
    p[2] = p[2] * s;
    func_0028BC88(p);
}

void func_0015EC50(int a) {
    extern int D_002D9D30[];
    extern int D_003018D4[];
    if (D_002D9D30[0] == 0) {
        D_003018D4[0] = a;
    }
}
