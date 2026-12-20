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

f32 func_002562B0(s32);                             /* extern */
s32 func_002C6308(s32);                             /* extern */

void func_0022FA30(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x6C) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(arg0, f32 *, 0x70) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 4)));
    M2C_FIELD(arg0, f32 *, 0x74) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 8)));
    M2C_FIELD(arg0, f32 *, 0x78) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 0xC)));
    M2C_FIELD(arg0, f32 *, 0x7C) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 0x10)));
    M2C_FIELD(arg0, f32 *, 0x80) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 0x14)));
    M2C_FIELD(arg0, f32 *, 0x84) = func_002562B0(func_002C6308(M2C_FIELD(arg1, s32 *, 0x18)));
    M2C_FIELD(arg0, u16 *, 0x9C) = (u16) (M2C_FIELD(arg0, u16 *, 0x9C) | 0x400);
}
