#include "common.h"

struct Vec3 { f32 x, y, z; Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {} };
struct Sub170 { f32 unk0; s32 unk4; f32 unk8; u8 padC[0x18]; f32 unk24; };
struct Obj { u8 pad0[0x340]; s32 unk340; };
extern "C" {
extern f32 D_003006A8[];
extern f32 D_0031BDAC;
extern s32 D_00300128;
extern s32 D_0031BEC8;
extern char D_002E6588[];
extern void *func_001C8808(void *, char *);
extern void func_00123BF8(void *, Vec3 *, Vec3 *, s32, f32);
extern void func_001223E0(void *);
extern void func_00122498(void *);
extern void func_00124560(void *, s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern void func_001CE280(s32);
}
#define F(o) (*(f32 *)(s + (o)))
#define I(o) (*(s32 *)(s + (o)))

static inline void setPath(u8 *s, const Vec3 &from, const Vec3 &to, f32 r)
{
    Vec3 b(to);
    Vec3 a(from);
    func_00123BF8(s, &a, &b, 0, r);
}

extern "C" void func_0013A0D8(u8 *obj, u8 *s)
{
    f32 d;
    f32 zero;
    Sub170 *sub;
    u8 *t;

    F(0x90) = D_003006A8[0] * 0.4f + 5.0f;
    F(0x94) = D_003006A8[2] * 0.4f + 5.0f;
    zero = 0.0f;
    t = (u8 *)func_001C8808(obj, D_002E6588);
    setPath(s, *(Vec3 *)(obj + 0xF4), *(Vec3 *)(t + 0x54), 0.1f);
    ((Obj *)s)->unk340 = 1;
    sub = (Sub170 *)(s + 0x170);
    sub->unk8 = zero;
    sub->unk0 = zero;
    sub->unk4 = -1;
    d = D_0031BDAC;
    I(0x1E4) = -1;
    sub->unk24 = d;
    I(0x384) = 1;
    F(0xA0) = zero;
    F(0x98) = zero;
    I(0x1AC) = 0;
    F(0x394) = zero;
    I(0x1B0) = 0;
    I(0x1EC) = 0;
    F(0x388) = 1.0f;
    F(0x38C) = -1.0f;
    func_00122498(obj);
    func_001223E0(obj);
    I(0) = 0x4B;
    func_001CE280(I(0x29C));
    func_001CE058(I(0x298), 1, 0, 0xFFFF, 24.0f, zero);
    D_00300128 = 1;
    D_0031BEC8 = 1;
    func_00124560(obj, 1);
}
