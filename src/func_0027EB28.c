#include "common.h"

typedef struct { u8 pad0[2]; u8 flags; u8 pad3[0x15]; s32 value; u8 pad1C[0x3C]; s32 phase; s32 timer; } LfoState;
typedef struct { u8 pad0[0x12A]; u8 wave; u8 delay; u8 depth; u8 speed; } LfoParam;
f32 func_0028AFE8(f32);

void func_0027EB28(LfoState *s, LfoParam *p) {
    s32 v;

    switch (p->wave) {
    case 0:
        v = func_0028AFE8((f32)s->phase * 2.0f * 3.141592f / 256.0f) * 64.0f;
        break;
    case 1:
        v = s->phase < 0x80 ? 0x40 : -0x40;
        break;
    case 2:
        v = (0x80 - (s->phase + 0x80) % 256) >> 1;
        break;
    case 3:
        v = (0x80 - (0x180 - s->phase) % 256) >> 1;
        break;
    }
    v *= p->depth;
    if (p->delay != 0) {
        v = v * s->timer / p->delay;
    }
    v >>= 6;
    s->value += v;
    s->timer++;
    if (s->timer > p->delay) {
        s->timer = p->delay;
    }
    s->phase += p->speed;
    if (s->phase >= 0x100) {
        s->phase -= 0x100;
    }
    s->flags |= 1;
}
