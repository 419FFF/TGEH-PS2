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

M2C_UNK func_0026CE30(void *);                      /* extern */
M2C_UNK func_002A6BC8(s32, void *, void *);         /* extern */
M2C_UNK func_002A93E0(void *, f32);                 /* extern */

void func_002A9440(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_0026CE30(arg0 + 0x4C);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    if (arg1 != 0) {
        func_002A6BC8(arg1, arg0, arg0 + 0x4C);
    }
    func_002A93E0(arg0, M2C_FIELD(arg0, f32 *, 0x3C));
}
