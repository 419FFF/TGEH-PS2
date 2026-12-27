#include "common.h"

typedef struct { f32 x, y, z; char pad[4]; s32 unk10; s32 unk14; s32 unk18; } Obj15E;
typedef struct { f32 x, y, z, w; } Tmp15E;
extern f32 func_0028BF30();
extern void func_0015DA58(Obj15E *, s32, void *, f32);
extern void func_0015DC00(Obj15E *, void *, f32);
extern void func_0028C3A8(Tmp15E *, Obj15E *, f32);
extern void func_0028BA40(void *, Tmp15E *);

static inline s32 ftoi(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;

    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) m = -m;
    return m >> shift;
}

void func_0015E0A8(Obj15E *o, f32 *d, void *out, s32 reset, s32 a4, f32 t) {
    Tmp15E tmp;
    u32 i, n;

    if (o->unk18 == 0) {
        o->y += d[0];
        n = ftoi(func_0028BF30() * 0.95f / d[1]) + 1;
        if (reset) {
            o->unk10 = 0;
            func_0015DA58(o, a4, out, t);
        }
        for (i = 0; i < n; i++) {
            func_0028C3A8(&tmp, o, 1.0f / (f32)n);
            func_0028BA40(out, &tmp);
            func_0015DC00(o, out, d[1]);
        }
    }
}
