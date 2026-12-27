#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx204EE0;
extern Mtx204EE0 D_0032CAF0[];
extern s32 D_0032C9F4[];
extern s32 func_00204718(s32, s32, s32, s32, s32);

s32 func_00204EE0(s32 a, s32 b) {
    Mtx204EE0 m;

    if (func_00204718(a, 0, b, 0, 1)) {
        m = D_0032CAF0[a];
        m.m[3][2] -= b * 3;
        D_0032CAF0[a] = m;
        func_00204718(a, 0, b, 0, 0);
        if (b > 0) {
            D_0032C9F4[0] = 1;
        }
        if (b < 0) {
            D_0032C9F4[0] = 0;
        }
        return 1;
    }
    return 0;
}
