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

M2C_UNK func_0021F818(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0021F8D0(u32 arg0) {
    switch (arg0) {
    case 0:
        func_0021F818(0, 0, 3, 9);
        /* fallthrough */
    case 1:
        func_0021F818(1, 1, 4, 0xA);
        /* fallthrough */
    case 2:
        func_0021F818(2, 5, 2, 0xB);
        /* fallthrough */
    case 3:
        func_0021F818(3, 6, 9, 0);
        /* fallthrough */
    case 4:
        func_0021F818(4, 7, 0xA, 1);
        /* fallthrough */
    case 5:
        func_0021F818(5, 0xB, 8, 2);
        break;
    }
}
