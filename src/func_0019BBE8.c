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

s32 func_0019B788();                                /* extern */
M2C_UNK func_0019B850(f32, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_0019B960(s32, s32);                    /* extern */
M2C_UNK func_0019BA68(s32, s32);                    /* extern */
M2C_UNK func_0019BBB8();                            /* extern */

void func_0019BBE8(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6) {
    if (func_0019B788() != 0) {
        func_0019B850(fparg0, fparg1, fparg2, fparg3, fparg4, fparg5, fparg6);
        func_0019B960(arg0, arg1);
        func_0019BA68(arg0, arg1);
        func_0019BBB8();
    }
}
