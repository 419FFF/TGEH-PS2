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

M2C_UNK func_0026CE08(s32, void *, void *);         /* extern */
M2C_UNK func_0026CE30(void *);                      /* extern */

void func_002A6B38(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_0026CE30(arg0 + 0x80);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    if (arg1 != 0) {
        func_0026CE08(arg1, arg0 + 0x80, arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x40);
    }
}
