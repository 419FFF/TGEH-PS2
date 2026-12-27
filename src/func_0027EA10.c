#include "common.h"

extern f32 func_0028AFE8(f32);

typedef struct {
    u8 pad0[2];
    u8 flags;
    u8 pad3[0x18 - 3];
    s32 value;
    u8 pad1C[0x81 - 0x1C];
    u8 phase;
    u8 pad82;
    u8 depth;
    u8 pad84[0x9E - 0x84];
    u8 wave;
} Lfo27EA10;

static inline f32 Abs27EA10(f32 x) {
    return (x >= 0.0f) ? x : -x;
}

void func_0027EA10(Lfo27EA10 *lfo) {
    u8 ramp = lfo->phase & 0x1F;
    s32 v;

    switch (lfo->wave & 3) {
    case 0:
        v = Abs27EA10(func_0028AFE8((s8)lfo->phase * 2.0f * 3.141592f * 0.015625f) * 256.0f);
        break;
    case 1:
        ramp <<= 3;
        if ((s8)lfo->phase < 0) {
            ramp ^= 0xFF;
        }
        v = ramp;
        break;
    case 2:
    case 3:
        v = 0xFF;
        break;
    }
    v *= lfo->depth;
    v >>= 7;
    v <<= 2;
    if ((s8)lfo->phase >= 0) {
        lfo->value = -v;
    } else {
        lfo->value = v;
    }
    lfo->flags |= 1;
}
