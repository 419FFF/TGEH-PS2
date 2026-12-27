#include "common.h"

typedef struct { f32 v[5]; } T5;
extern T5 D_002E64C0, D_002E64D8, D_002E64F0;
extern f32 D_002D9C64[];

static inline void setThreshold(f32 *out, s32 i, s32 level, const f32 *base, const f32 *easy)
{
    if (i <= level) {
        out[i] = easy[i];
    } else {
        out[i] = base[i];
    }
}

s32 func_00125178(s32 a0, s32 a1, s32 level, f32 value)
{
    T5 base = D_002E64C0;
    T5 easy = D_002E64C0;
    T5 medium = D_002E64D8;
    T5 hard = D_002E64F0;
    f32 thresholds[5];
    s32 i;

    for (i = 0; i < 4; i++) {
        setThreshold(thresholds, i, level, base.v, easy.v);
    }
    for (i = 0; i < 3; i++) {
        if (value >= thresholds[i] && value < thresholds[i + 1]) {
            break;
        }
    }
    D_002D9C64[0] = value;
    return i;
}
