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

void func_00251488();                            /* extern */
M2C_UNK func_00251F58(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_003390B0;

s32  func_00243A20(s32 arg0, void *arg1) {
    func_00251488();
    func_00251F58(*M2C_FIELD(arg1, s32 **, 4), &D_003390B0);
    return 1;
}
