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

void func_001750B8(void *);                      /* extern */
s32 func_0026DD50(u32, M2C_UNK, M2C_UNK);           /* extern */

void func_00175050(void *arg0, s32 arg1) {
    u32 temp_2;

    temp_2 = (u32) (arg1 + 0x1F) >> 3;
    M2C_FIELD(arg0, u32 *, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0) = func_0026DD50(temp_2, 1, 1);
    func_001750B8(arg0);
}
