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

void func_002AC058(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_002DF4E8;
extern M2C_UNK D_0034D440;
extern M2C_UNK func_002B1278;
extern M2C_UNK func_002B1368;

void func_002AC1F0(void) {
    u32 var_16;

    if (D_002DF4E8 != 0) {
        var_16 = 0;
        do {
            var_16 += 1;
            func_002AC058(&func_002B1278, &func_002B1368, &D_0034D440);
        } while (var_16 < 0x40U);
    }
}
