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

M2C_UNK func_002309E0(s32);                         /* extern */
M2C_UNK strcpy(M2C_UNK *, s32);              /* extern */
extern s32 D_0031BF20;
extern M2C_UNK D_0031BF38;

s32 func_00244BE0(s32 arg0, void *arg1) {
    if (D_0031BF20 == 1) {
        func_002309E0(*M2C_FIELD(arg1, s32 **, 4));
    } else {
        strcpy(&D_0031BF38, *M2C_FIELD(arg1, s32 **, 4));
    }
    return 1;
}
