#include "common.h"

struct Vec3 { f32 x, y, z; Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {} };
struct Sub170 { s32 unk0; s32 unk4; s32 unk8; u8 padC[0x18]; f32 unk24; };
struct Obj126 { u8 pad0[0x344]; s32 unk344; s32 unk348; };
extern "C" {
extern f32 D_003006A8[];
extern f32 D_0031BDAC;
extern char D_002E6588[];
extern void *func_001C8808(void *, char *);
extern void func_00123BF8(void *, Vec3 *, Vec3 *, s32, f32);
extern void func_00122498(void *);
}
#define F(o) (*(f32 *)(s + (o)))
#define I(o) (*(s32 *)(s + (o)))

static inline void setPath(u8 *s, const Vec3 &from, const Vec3 &to, f32 r)
{
    Vec3 b(to);
    Vec3 a(from);
    func_00123BF8(s, &a, &b, 0, r);
}

static inline void setMode(u8 *s, s32 mode)
{
    Sub170 *sub = (Sub170 *)(s + 0x170);
    f32 d;
    ((Obj126 *)s)->unk344 = 1;
    ((Obj126 *)s)->unk348 = 0;
    sub->unk8 = 0;
    sub->unk0 = 0;
    sub->unk4 = mode;
    d = D_0031BDAC;
    I(0x1E4) = mode;
    sub->unk24 = d;
}

extern "C" void func_00126AE8(u8 *obj, u8 *s)
{
    u8 *t;

    F(0x90) = D_003006A8[0] * 0.4f + 5.0f;
    F(0x94) = D_003006A8[2] * 0.4f + 5.0f;
    t = (u8 *)func_001C8808(obj, D_002E6588);
    setPath(s, *(Vec3 *)(obj + 0xF4), *(Vec3 *)(t + 0x54), 0.1f);
    setMode(s, -1);
    I(0x38C) = 1;
    I(0x390) = 0;
    I(0x3A8) = 0;
    I(0x1AC) = 0;
    I(0x1B0) = 0;
    I(0x1EC) = 0;
    F(0x394) = 1.0f;
    F(0x398) = -1.0f;
    F(0x3A4) = F(0x3A0) = F(0x98) = F(0xA0) = 0.0f;
    func_00122498(obj);
    I(0) = 3;
}
