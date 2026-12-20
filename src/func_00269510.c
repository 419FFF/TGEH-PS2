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

M2C_UNK func_00269470(M2C_UNK, M2C_UNK);            /* extern */

void func_00269510(u32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 1:
        func_00269470(4, 1);
        return;
    case 2:
        func_00269470(4, 5);
        break;
    case 4:
        func_00269470(1, 1);
        break;
    }
}
