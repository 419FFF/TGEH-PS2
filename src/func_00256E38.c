#include "common.h"

typedef struct { u8 p0[0x10]; s32 mode; } Anim_256E38;
typedef struct { u32 i0; u32 i1; f32 t; f32 u; } Key_256E38;
f32 func_00256B20(Anim_256E38 *);
f32 func_00256B40(Anim_256E38 *, s32);
void func_002C5700(void *, s32, s32);

static inline u32 ftoi_256E38(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;
    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_00256E38(Anim_256E38 *obj, u32 n, Key_256E38 *out)
{
    f32 a;
    f32 b;
    func_002C5700(out, 0, 0x10);
    a = func_00256B20(obj);
    if (a == -1.0f) {
        out->i0 = 0xFFFFFFFF;
        out->i1 = 0xFFFFFFFF;
        return;
    }
    b = func_00256B40(obj, 1);
    out->i0 = ftoi_256E38(a);
    out->i1 = ftoi_256E38(b);
    out->t = 1.0f - (a - (f32)out->i0);
    if (obj->mode == 4 || obj->mode == 5)
        out->t = 1.0f - out->t;
    else if (obj->mode == 3 && b < a)
        out->t = 1.0f - out->t;
    out->u = 1.0f - out->t;
    if (out->i0 >= n) out->i0 = n - 1;
    if (out->i1 >= n) out->i1 = n - 1;
}
