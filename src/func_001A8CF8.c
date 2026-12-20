#include "common.h"

/* identical to func_001859B0 (matched), with its names changed by decompdecomp */
#define F(p,t,o) (*(t *)((s8 *)(p) + (o)))
extern void func_00260138(void *);
extern void *func_0026DD50(int, int, int);
extern void func_0025E7B0(void *, f32);
extern void func_00260968();
extern f32 func_0028BD08(void *, void *);
extern void func_0017DDC8(int);
extern s32 D_00327A94[];

void func_00183650(void *a0, void *a1) {
    s32 *p = func_0026DD50(0x10, 1, 0);
    F(a0, void *, 0x17C) = p;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    F(a1, s32, 0x11C) = 4;
    F(a1, s32, 0x120) = 5;
    func_00260138(a0);
}

void func_001A8CF8(void *a0) {
    s32 *p = func_0026DD50(0x10, 1, 0);
    F(a0, void *, 0x17C) = p;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    func_00260138(a0);
}

void func_00185A30(void *a0, void *a1, void *a2) {
    f32 t;
    void *q;
    func_00260968();
    q = F(a0, void *, 0x17C);
    t = func_0028BD08((s8 *)q + 4, (s8 *)a2 + 0x30);
    if (F(a2, f32, 0x34) > -1200.0f) {
        func_0025E7B0((s8 *)a0 + 0x54, 0.0f);
    } else {
        func_0025E7B0((s8 *)a0 + 0x54, t * 4.0f);
    }
    F(q, f32, 4) = F(a2, f32, 0x30);
    F(q, f32, 8) = F(a2, f32, 0x34);
    F(q, f32, 0xC) = F(a2, f32, 0x38);
}

void func_0017EBA8(s32 a) {
    if ((u32)(a + 3) >= 3U) {
        if (a & 4) {
            D_00327A94[0] = 3;
        } else if (a & 2) {
            func_0017DDC8(2);
        }
    }
}
