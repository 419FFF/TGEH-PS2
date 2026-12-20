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

void *func_0026DD50(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0026E540();                            /* extern */
M2C_UNK func_0026E588();                            /* extern */
s32 func_00289860(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00289A68(s32, M2C_UNK, M2C_UNK);       /* extern */

void *func_00268F20(s32 arg0) {
    s32 temp_2;
    void *temp_16;

    func_0026E540();
    temp_16 = func_0026DD50(0x20, 1, 1);
    temp_2 = func_00289860(arg0, 0);
    M2C_FIELD(temp_16, s32 *, 0x14) = 0;
    M2C_FIELD(temp_16, s32 *, 0x18) = 0;
    M2C_FIELD(temp_16, s32 *, 0xC) = 0;
    M2C_FIELD(temp_16, s32 *, 4) = 0;
    M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_16, s32 *, 0) = temp_2;
    func_0026E588();
    func_00289A68(M2C_FIELD(temp_16, s32 *, 0), 0xC, 0);
    return temp_16;
}
