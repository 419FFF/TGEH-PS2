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
s32 func_002C6328(s32);                             /* extern */

void func_0022FE10(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x78) = func_0026DD50(func_002C6328(*arg1) * 0x10, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
