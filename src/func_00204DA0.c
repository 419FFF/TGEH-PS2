#include "common.h"

typedef int Q204 __attribute__((mode(TI)));
typedef union { Q204 q[4]; f32 f[16]; } U204;
extern s32 func_00204718(s32, s32, s32, s32, s32);
extern f32 D_002DB278[];
extern f32 D_002DB298[];
extern U204 D_0032CAF0[];

void func_00204DA0(s32 a, s32 b, s32 c) {
    U204 m;
    s32 nb = -b;

    if (func_00204718(a, nb, 0, c, 1)) {
        m = D_0032CAF0[a];
        m.f[12] -= b * 6;
        m.f[13] -= c * 6;
        D_0032CAF0[a] = m;
        D_002DB278[a] += b;
        D_002DB298[a] += c;
        func_00204718(a, nb, 0, c, 0);
    }
}
