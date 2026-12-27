#include "common.h"

typedef struct {
    u8 pad0[2];
    u8 flags;
    u8 pad3[9];
    s32 pan;
    u8 pad10[4];
    s32 val;
    u8 pad18[0x69];
    s8 amp;
    u8 pad82[3];
    u8 pos;
    u8 step;
    u8 depth;
    u8 pad88[0x16];
    u8 type;
} Lfo;
f32 func_0028AFE8(f32);

static inline f32 toRad(s32 a)
{
    return (f32)a * 2.0f * 3.141592f;
}

void func_0027ECD0(Lfo *o)
{
    u8 ph = o->pos & 0x1F;

    switch ((o->type >> 4) & 3) {
    case 1:
        ph <<= 3;
        if ((s8)o->pos < 0) {
            ph ^= 0xFF;
        }
        o->val = ph;
        break;
    case 2:
        o->val = 0xFF;
        break;
    case 0:
    case 3: {
        f32 f = func_0028AFE8(toRad(o->amp) * 0.015625f) * 256.0f;
        if (!(0.0f <= f)) {
            f = -f;
        }
        o->val = (s32)f;
        break;
    }
    }
    o->val = (o->val * o->depth) >> 6;
    if ((s8)o->pos >= 0) {
        if (o->pan + o->val > 0x40) {
            o->val = 0x40 - o->pan;
        }
    } else {
        if ((s16)(*(u16 *)&o->pan - *(u16 *)&o->val) < 0) {
            o->val = o->pan;
        }
        o->val = -o->val;
    }
    o->pos += o->step;
    if ((s8)o->pos >= 0x20) {
        o->pos -= 0x40;
    }
    o->flags |= 2;
}
