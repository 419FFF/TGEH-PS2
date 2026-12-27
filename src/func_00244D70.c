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
void func_002200C8(s32, s32);                    /* extern */
s32 fptoui(f32);                             /* extern */

s32 func_00244D70(s32 dummy, void *arg1) {
    s32 temp_17;

    temp_17 = fptoui(*M2C_FIELD(arg1, f32 **, 4));
    func_002200C8(temp_17, fptoui(*M2C_FIELD(arg1, f32 **, 0xC)));
    return 1;
}
