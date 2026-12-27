#include "common.h"

typedef struct {
    u8 pad0[4];
    s32 state;
    f32 timer;
} Mover_22C5F8;

typedef struct {
    u8 pad0[0x2C];
    s32 handle;
} Actor_22C5F8;

typedef struct {
    u8 pad0[8];
    Actor_22C5F8 *a;
    s32 mode;
    u8 pad10[4];
    f32 velX;
    f32 velY;
    u8 pad1C[0x2C - 0x1C];
    Actor_22C5F8 *b;
} Global_22C5F8;

extern Global_22C5F8 D_00337E40;
extern f32 D_002DAB30;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern void func_00275280(s32, f32 (*)[4]);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);

static inline u32 rnd_22C5F8(void) {
    u32 *p = D_00346208;
    u32 r = p[D_00346234] + p[D_00346238];
    p[D_00346234] = (r << 3) | (r >> 29);
    r = p[D_00346234];
    if ((u32)--D_00346234 >= 11) D_00346234 = 10;
    if ((u32)--D_00346238 >= 11) D_00346238 = 10;
    return r;
}

static inline f32 bitsf_22C5F8(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}

static inline f32 frand_22C5F8(void) {
    f32 f = bitsf_22C5F8((rnd_22C5F8() & 0x7FFFFF) | 0x3F800000);
    f -= 1.0f;
    return f;
}

void func_0022C5F8(Mover_22C5F8 *s) {
    f32 m[4][4];
    f32 n[4][4];
    f32 d;
    f32 angle;

    s->timer += D_002DAB30;
    switch (s->state) {
    case 0:
        break;
    case 1:
        if (s->timer > 0.1f) {
            s->state = 2;
        }
        break;
    case 2:
        break;
    case 3:
        if (s->timer > 0.1f && D_00337E40.mode != 4) {
            func_00275280(D_00337E40.a->handle, n);
            func_00275280(D_00337E40.b->handle, m);
            d = n[3][1] - m[3][1] - 50.0f;
            if (d > 0.0f && d < 100.0f) {
                D_00337E40.mode = 4;
                angle = d / 100.0f * 0.017453292f * 75.0f;
                D_00337E40.velX = (frand_22C5F8() * 2500.0f + 5000.0f) * func_0028B230(angle);
                D_00337E40.velY = (frand_22C5F8() * 1000.0f + 2000.0f) * func_0028AFE8(angle);
            }
            s->state = 4;
        }
        break;
    case 4:
        if (s->timer > 1.0f) {
            s->state = 5;
        }
        break;
    case 5:
        break;
    }
}
