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

M2C_UNK func_0028BA40(s32, void *);                 /* extern */
M2C_UNK func_0028C3A8(s32, s32, f32);               /* extern */

void func_00146928(void *arg0, s32 arg1, f32 fparg0) {
    func_0028C3A8(arg1, arg0 + 0xC, fparg0 * M2C_FIELD(arg0, f32 *, 0x20));
    func_0028BA40(arg1, arg0);
}
