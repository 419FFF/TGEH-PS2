#include "common.h"

typedef struct { f32 m[4][4]; } Mtx2493;
typedef struct { char pad0[0x4c]; s32 x4C; u16 x50; u16 x52; } Anim2493;
typedef struct { char pad0[0x2a]; u16 x2A; } Sub2493;
typedef struct { char pad0[0xe0]; Sub2493 *xE0; } Obj2493;
typedef struct { s32 x0; s32 x4; void *nodes[1]; } Tbl2493;
typedef struct { s32 x0; Tbl2493 *x4; char pad8[0x28]; } Item2493;
typedef struct { char pad0[8]; Item2493 *items; } Model2493;
extern s32 D_003413C0[];
Model2493 *func_00262A00(Sub2493 *, s32);
f32 func_00257428(Anim2493 *);
void func_0027D4C8(Tbl2493 *, s32, s32);
void func_0028C990(Mtx2493 *);
void func_002A9D00(void *, Mtx2493 *);

static inline s32 floorInt(f32 f)
{
    union { f32 f; u32 u; } v;
    s32 shift, m;
    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20)
        shift = 0x1F;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f)
        return -m >> shift;
    return m >> shift;
}

s32 func_002493A0(Anim2493 *anim, Obj2493 *obj)
{
    Mtx2493 mtx;
    Item2493 *item;
    f32 value;

    item = &func_00262A00(obj->xE0, 0)->items[anim->x4C];
    value = func_00257428(anim) / 100.0f;
    func_0027D4C8(item->x4, anim->x52, D_003413C0[anim->x52]);
    func_0028C990(&mtx);
    mtx.m[2][anim->x50] = value;
    mtx.m[2][anim->x50] -= floorInt(mtx.m[2][anim->x50]);
    func_002A9D00(item->x4->nodes[anim->x52], &mtx);
    obj->xE0->x2A--;
    return 1;
}
