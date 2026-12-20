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

s32 func_0026DD50(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0026E310(s32);                         /* extern */
M2C_UNK func_002C5BD4(s32, s32);                    /* extern */
s32 func_002C5CEC(s32);                             /* extern */

void func_0017BB98(s32 *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_0026E310(temp_4);
    }
    temp_2 = func_0026DD50(func_002C5CEC(arg1) + 1, 1, 1);
    *arg0 = temp_2;
    func_002C5BD4(temp_2, arg1);
}
