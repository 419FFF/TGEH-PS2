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

extern f32 D_00327E58;
extern f32 D_00327E5C;

void func_001E90C8(void) {
    f32 temp_f0;

    temp_f0 = D_00327E5C + 1.0f;
    D_00327E5C = temp_f0;
    if (temp_f0 < 3.0f) {
        D_00327E58 = 1.0f;
    }
}
