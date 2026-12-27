#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_002D9E1C;
extern s32 D_002D9E20;
extern void *D_0031BEC4;
extern s32 D_003279D8;
extern s32 D_00327A50;

void func_001673A0(void *arg0) {
    s32 temp_5;

    if ((M2C_FIELD(arg0, s32 *, 0x4E0) > 0) && ((temp_5 = M2C_FIELD(D_0031BEC4, s32 *, 0x10), (M2C_FIELD(((D_003279D8 * 0x18) + temp_5), s16 *, 0x10) != 0)) || (M2C_FIELD(((D_00327A50 * 0x18) + temp_5), s16 *, 0x10) != 0))) {
        D_002D9E1C = 1;
        if (M2C_FIELD(((D_00327A50 * 0x18) + temp_5), s16 *, 0x10) != 0) {
            D_002D9E20 = 1;
        }
    }
}
