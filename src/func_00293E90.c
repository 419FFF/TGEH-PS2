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

M2C_UNK func_0026E310(s32);                         /* extern */
M2C_UNK func_0028A348();                            /* extern */
M2C_UNK func_002AA128(s32);                         /* extern */

void func_00293E90(void *arg0) {
    s32 *var_16;
    s32 *var_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    u32 var_19;

    func_0028A348();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_4 != 0) {
        func_0026E310(temp_4);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_4_2 != 0) {
        func_0026E310(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_4_3 != 0) {
        func_0026E310(temp_4_3);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x8C);
    var_19 = 0;
    if (temp_4_4 != 0) {
        func_0026E310(temp_4_4);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    var_17 = arg0 + 0x94;
    var_16 = arg0 + 0x84;
    do {
        temp_4_5 = *var_16;
        if (temp_4_5 != 0) {
            func_0026E310(temp_4_5);
            *var_16 = 0;
        }
        temp_4_6 = *var_17;
        var_19 += 1;
        if (temp_4_6 != 0) {
            func_0026E310(temp_4_6);
            *var_17 = 0;
        }
        var_17 += 1;
        var_16 += 1;
    } while (var_19 < 2U);
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_4_7 != 0) {
        func_002AA128(temp_4_7);
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
