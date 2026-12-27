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

s32 func_002B2738();                         /* extern */
extern s32 D_002E19E0;

s32  func_002B2860(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_002B2738((s32)arg0, (s32)arg1, (s32)arg2, 0x40);
    if (temp_2 == 0) {
        D_002E19E0 = 0xB;
    }
    return temp_2;
}
