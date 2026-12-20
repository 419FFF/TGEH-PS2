#include "common.h"

/* identical to func_00184DA0 (matched), with its names changed by decompdecomp */
#define F(p,t,o) (*(t *)((s8 *)(p) + (o)))
extern void func_00260138(void *);
extern void *func_0026DD50(int, int, int);
extern void func_00260968(void);
extern void func_0025E7B0(void *, f32);
extern f32 D_002DAB30;

void func_001BAD10(void *a0, void *a1) {
    F(a1, s32, 0x11C) = 1;
    F(a1, s32, 0x120) = 1;
    func_00260138(a0);
}

void func_001852D0(void *a0, void *a1) {
    F(a1, s32, 0x11C) = 4;
    F(a1, s32, 0x120) = 5;
    F(a1, s32, 0x154) &= ~2;
    func_00260138(a0);
}

void func_00184530(void *a0, void *a1, void *a2) {
    f32 *p;
    func_00260968();
    p = F(a0, f32 *, 0x17C);
    p[5] = p[4];
    p[4] = p[4] + D_002DAB30;
    if (F(a2, f32, 0x34) > 810.0f)
        func_0025E7B0((s8 *)a0 + 0x54, 0.0f);
    else
        func_0025E7B0((s8 *)a0 + 0x54, 20.0f);
}

void func_00184488(void *a0, void *a1) {
    s32 *p = func_0026DD50(0x1C, 1, 0);
    F(a0, void *, 0x17C) = p;
    p[3] = 0;
    p[0] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[1] = 0;
    p[2] = 0;
    F(a1, s32, 0x120) = 5;
    F(a1, s32, 0x11C) = 4;
    func_00260138(a0);
}
