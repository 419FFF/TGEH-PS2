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

void *func_00257658(s32 arg0) {
    void *temp_16;

    func_0026E540();
    temp_16 = func_0026DD50(0xC, 1, 1);
    func_0026E588();
    M2C_FIELD(temp_16, s32 *, 8) = arg0;
    return temp_16;
}
