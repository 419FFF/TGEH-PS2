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

M2C_UNK func_001AF038(s32);                         /* extern */
M2C_UNK func_001AF298();                            /* extern */
extern M2C_UNK D_003154F0;

void func_001ADD98(void) {
    M2C_UNK *var_16;

    var_16 = &D_003154F0;
    do {
        func_001AF038((s32) var_16);
        var_16 += 6;
    } while ((s32) var_16 < (s32) ((s8 *)&D_003154F0 + 0xC0));
    func_001AF298();
}
