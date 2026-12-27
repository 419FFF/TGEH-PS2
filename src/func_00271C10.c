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
M2C_UNK func_0026E540();                            /* extern */
void func_0026E588();                            /* extern */
s32 func_002C6328(s32);                             /* extern */

void func_00271C10(void **arg0, s32 *arg1) {
    s32 temp_16;

    temp_16 = func_002C6328(*arg1);
    func_0026E540();
    M2C_FIELD(*arg0, s32 *, 0x38) = func_0026DD50(temp_16 * 6, 1, 1);
    func_0026E588();
    M2C_FIELD(*arg0, s32 *, 0x34) = 0;
}
