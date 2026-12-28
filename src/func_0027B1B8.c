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

M2C_UNK func_002A6A28(s32, s32);                    /* extern */

void func_0027B1B8(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 temp_4;
    s32 var_17;

    var_16 = arg0 + 0xF0;
    var_17 = 0;
    do {
        temp_4 = *var_16;
        if (temp_4 != 0) {
            func_002A6A28(temp_4, arg1);
        }
        var_17 += 1;
        var_16 += 5;
    } while (var_17 == 0);
    M2C_FIELD(arg0, s32 *, 0x104) = arg1;
}
