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

f32 func_00101730(f32 fparg0, f32 fparg1) {
    f32 var_f13;

    var_f13 = fparg1 - fparg0;
    if (fparg0 <= fparg1) {
        if (var_f13 >= 3.1415927f) {
            var_f13 -= 6.2831855f;
        }
    } else if (var_f13 <= -3.1415927f) {
        var_f13 += 6.2831855f;
    }
    return var_f13;
}
