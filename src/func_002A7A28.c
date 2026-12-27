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

M2C_UNK func_002CFC60(M2C_UNK *, s32, s32, s32, s32, s32, M2C_UNK); /* extern */
extern M2C_UNK D_002FB270;

s32 func_002A7A28(s32 arg0, void **arg1) {
    s32 temp_2;
    s32 temp_6;
    s32 temp_7;
    s32 var_19;
    s32 var_20;
    s32 var_3;
    void *temp_16;
    void *var_17;

    var_3 = 0;
    var_19 = 0;
    var_20 = 0;
    var_17 = *arg1;
    if (var_17 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_17, void **, 8);
            temp_6 = var_19;
            temp_7 = M2C_FIELD(temp_16, s32 *, 0xC);
            var_19 += 1;
            func_002CFC60(&D_002FB270, arg0, temp_6, temp_7, M2C_FIELD(temp_16, s32 *, 0x10), M2C_FIELD(temp_16, s32 *, 0x14) & 0x3FFFFFFF, ((var_3 ^ temp_7) == 0) ? 0x2B : 0x20);
            temp_2 = M2C_FIELD(temp_16, s32 *, 0x10);
            var_17 = M2C_FIELD(var_17, void **, 0);
            var_20 += temp_2;
            var_3 = M2C_FIELD(temp_16, s32 *, 0xC) + temp_2;
        } while (var_17 != NULL);
    }
    return var_20;
}
