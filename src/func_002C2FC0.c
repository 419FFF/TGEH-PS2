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

void func_002C2FC0(s32 *arg0, s32 *arg1, s32 *arg2, u32 arg3) {
    s32 *var_5;
    s32 *var_6;
    s32 *var_8;
    s32 temp_2;
    s32 temp_3;
    u32 var_9;

    var_5 = arg1;
    var_6 = arg2;
    var_9 = 0;
    if (arg3 != 0) {
        var_8 = arg0;
        do {
            temp_2 = *var_5;
            var_9 += 1;
            temp_3 = *var_6;
            var_5 += 1;
            var_6 += 1;
            *var_8 = temp_2 - temp_3;
            var_8 += 1;
        } while (var_9 < arg3);
    }
}
