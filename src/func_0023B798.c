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

void func_0023B798(void *arg0) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg0, u16 *, 0xD0) = (u16) (M2C_FIELD(arg0, u16 *, 0xD0) & 0xFFFE);
    if (var_16 != NULL) {
        do {
            func_0023B798(M2C_FIELD(var_16, void **, 0));
            var_16 = M2C_FIELD(var_16, void **, 0xC);
        } while (var_16 != NULL);
    }
}
