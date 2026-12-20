#include "common.h"

/* identical to func_00140718 (matched), with its names changed by decompdecomp */
extern s32 D_002DC81C[];
void func_001CE058(s32 a, s32 b, s32 c, s32 d, f32 e, f32 f);
s32 func_001CE448(s32);
void func_002756A8(s32, s32);

void func_0024A2B0(void) {
    D_002DC81C[0] = 1;
}

void func_0013B820(void *a0, void *arg1) {
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x2E0), 1, 0, 0xFFFF, 24.0f, 0.2f);
    *(s32 *)((s8 *)arg1 + 0x348) = 0;
    *(s32 *)((s8 *)arg1 + 0x340) = 0;
    *(s32 *)((s8 *)arg1 + 0x344) = 0;
    D_002D9E04[0] = 0;
}

void func_0013B780(void *a0, void *arg1) {
    s32 *p;
    switch (*(s32 *)((s8 *)arg1 + 0x344)) {
    case 0:
        if (func_001CE448(*(s32 *)((s8 *)arg1 + 0x28C)) == 0) {
            func_002756A8(*(s32 *)((s8 *)arg1 + 0x23C), 0);
            p = *(s32 **)((s8 *)arg1 + 0x334);
            func_001CE058(*(s32 *)((s8 *)arg1 + 0x28C), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
            *(s32 *)((s8 *)arg1 + 0x344) = 1;
        }
        break;
    case 1:
        if (func_001CE448(*(s32 *)((s8 *)arg1 + 0x28C)) == 0) {
            *(s32 *)arg1 = *(s32 *)((s8 *)arg1 + 0x348);
        }
        break;
    }
}

void func_0013B738(void *a0, void *arg1) {
    s32 *p = *(s32 **)((s8 *)arg1 + 0x330);
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x28C), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
    *(s32 *)((s8 *)arg1 + 0x344) = 0;
    *(s32 *)((s8 *)arg1 + 0x1D0) = 0;
}
