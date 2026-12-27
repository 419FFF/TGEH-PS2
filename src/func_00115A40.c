#include "common.h"

f32 func_0014CB78(void *);
f32 func_00101730(f32, f32);
void func_0028C990(f32 *);
void func_002C5700(void *, s32, s32);
s32 func_00259C20(s32, char *);
void func_00259CD8(s32, s32, f32 *);
void func_0028D020(f32 *, f32 *);
void func_0016E2F8(f32 *, f32 *, s32);
void func_00274ED8(s32, f32 *, s32);
extern char D_002E54E0[];

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

f32 func_00115A40(char *a, char *p)
{
    f32 m[16] __attribute__((aligned(16)));
    f32 dir[4] __attribute__((aligned(16)));
    f32 rot[16] __attribute__((aligned(16)));
    f32 ang, d, e;

    ang = func_0014CB78(a);
    d = func_00101730(ang, *(f32 *)(p + 0x2EC));
    if (d > 0.0f) {
        e = d - 0.05f;
        if (e > 0.0f) {
            d = e;
            *(f32 *)(p + 0x2EC) -= 0.05f;
        } else {
            *(f32 *)(p + 0x2EC) = ang;
            d = 0.0f;
        }
    } else {
        e = d + 0.05f;
        if (e < 0.0f) {
            d = e;
            *(f32 *)(p + 0x2EC) += 0.05f;
        } else {
            *(f32 *)(p + 0x2EC) = ang;
            d = 0.0f;
        }
    }
    func_0028C990(m);
    copy3(&m[12], (f32 *)(p + 0x2A0));
    func_002C5700(dir, 0, 16);
    dir[1] = 1.0f;
    dir[3] = *(f32 *)(p + 0x2EC);
    func_00259CD8(*(s32 *)(a + 0x98), func_00259C20(*(s32 *)(a + 0x98), D_002E54E0), rot);
    func_0028D020(rot, m);
    func_0016E2F8(m, dir, 0);
    func_00274ED8(*(s32 *)(a + 0x2C), m, 0);
    return d;
}
