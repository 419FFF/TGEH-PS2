#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void func_002C2F18(f32 *arg0, f32 *arg1, u32 arg2) {
    f32 *var_4;
    f32 *var_5;
    f32 temp_f0;
    u32 var_3;

    var_4 = arg0;
    var_5 = arg1;
    var_3 = 0;
    if (arg2 != 0) {
        do {
            temp_f0 = *var_5;
            var_3 += 1;
            var_5 += 1;
            *var_4 = temp_f0;
            var_4 += 1;
        } while (var_3 < arg2);
    }
}
