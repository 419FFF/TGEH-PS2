#include "common.h"

typedef struct { char p0[0x10]; s32 mode; s32 unk14; u16 start, end; f32 speed, startTime, time; } P256B40;
s32 func_00257168(P256B40 *);
extern f32 D_00343700;

static inline s32 ftoi256B40(f32 x) {
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 r;
    v.f = x;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    r = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    return ((x < 0.0f) ? -r : r) >> shift;
}

f32 func_00256B40(P256B40 *p, s32 delta) {
    f32 t, range;
    u32 end;

    if (p->mode == 0) {
        return p->startTime;
    }
    t = p->time > 0.0f ? p->time : D_00343700;
    t = (t - p->startTime) * p->speed + delta;
    end = p->end;
    if (end == 0xFFFF) {
        end = func_00257168(p);
    }
    range = (f32)(u32)(end - p->start);
    if (p->mode == 2 || p->mode == 5) {
        range += 1.0f;
    }
    if (range > 0.0f) {
        switch (p->mode) {
        case 0:
            break;
        case 2:
            t -= ftoi256B40(t / range) * range;
            break;
        case 3:
            t -= ftoi256B40(t / (range + range)) * (range + range);
            if (t > range) t = (range + range) - t;
            break;
        case 4:
            t = range - t;
        case 1:
            if (t < 0.0f) t = 0.0f;
            if (t > range) t = range;
            break;
        case 5:
            t = range - (t - ftoi256B40(t / range) * range);
            break;
        }
    } else {
        t = 0.0f;
    }
    return t + p->start;
}
