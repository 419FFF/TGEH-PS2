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

void func_00102E38(f32 *arg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = *arg0;
    if (temp_f1 < 0.0f) {
        *arg0 = temp_f1 + 6.283185f;
    }
    temp_f0 = *arg0;
    if (temp_f0 > 6.283185f) {
        *arg0 = temp_f0 - 6.283185f;
    }
}
