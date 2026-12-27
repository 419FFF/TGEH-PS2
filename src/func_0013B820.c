#include "common.h"

void func_001CE058(s32 a, s32 b, s32 c, s32 d, f32 e, f32 f);

void func_0013B820(void *a0, void *arg1) {
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x2E0), 1, 0, 0xFFFF, 24.0f, 0.2f);
    *(s32 *)((s8 *)arg1 + 0x340) = 0;
    *(s32 *)((s8 *)arg1 + 0x344) = 0;
    *(s32 *)((s8 *)arg1 + 0x348) = 0;
    D_002D9E04[0] = 0;
}
