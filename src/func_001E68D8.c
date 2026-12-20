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

s32 func_00174FD0(s32);                             /* extern */
void *func_0026DD50(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_002C5BD4(void *, s32);                 /* extern */

void *func_001E68D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_2_2;
    void *temp_2;

    temp_2 = func_0026DD50(0x40, 1, 1);
    temp_17 = (arg2 + 0x1F) & 0xFFFFFFC0;
    M2C_FIELD(temp_2, s32 *, 8) = arg1;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = temp_17;
    M2C_FIELD(temp_2, void **, 0x18) = func_0026DD50(temp_17 * arg1, 1, 1);
    M2C_FIELD(temp_2, s32 *, 0) = func_00174FD0(M2C_FIELD(temp_2, s32 *, 0xC));
    temp_2_2 = func_00174FD0(M2C_FIELD(temp_2, s32 *, 0xC));
    M2C_FIELD(temp_2, s32 *, 0x3C) = 1;
    M2C_FIELD(temp_2, s32 *, 4) = temp_2_2;
    func_002C5BD4(temp_2 + 0x1C, arg0);
    return temp_2;
}
