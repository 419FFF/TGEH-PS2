#include "common.h"

extern f32 func_001BD2B0(void *, s32 *, s32);
extern s32 func_001BF1F0(s32);
extern s32 func_00260198(u8 *);
extern void func_00260138(u8 *);
extern void func_00260150(u8 *);
extern void func_002756A8(void *, s32);
extern void func_0025E600(void *, f32);
extern void func_0025E7B0(void *, f32);
extern void func_00183848(void);
extern f32 D_002DA304;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rnd183(void)
{
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p;
}

static inline f32 bits183(u32 u)
{
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}

static inline f32 frnd183(void)
{
    return bits183((rnd183() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00183B10(u8 *obj, void *node, u8 *ent)
{
    s32 hit;
    f32 dist;
    f32 v;
    s32 near = 1;
    s32 active;
    s32 *state;

    dist = func_001BD2B0(ent + 0x30, &hit, 0);
    if (!(dist > 5.0f))
        near = 0;
    active = func_00260198(obj);
    state = *(s32 **)((u8 *)D_0031BEB4.unk0 + 0x110);
    if (state == 0) {
        near = 0;
    } else {
        near &= (*state == 0x11 || *state == 0x13);
        if (*state != 0x11 && *state != 0x13 && *state != 0x12)
            func_002756A8(node, 0);
    }
    if (hit != 0 && func_001BF1F0(hit) != 0)
        near = 0;
    if (near && !active)
        func_00260138(obj);
    else if (!near && active)
        func_00260150(obj);
    if (near) {
        v = frnd183() + 0.5f;
        if (dist < 150.0f)
            v = v * (dist / 150.0f);
        func_0025E600(obj + 0x54, v);
        v = frnd183() * 7.5f;
        func_0025E7B0(obj + 0x54, v);
        if (v != 0.0f)
            D_002DA304 = 5.0f / v;
        else
            D_002DA304 = 1.0f;
    }
    if (near)
        func_00183848();
}
