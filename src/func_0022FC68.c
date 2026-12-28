#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

f32 dptofp(s32);                                    /* extern */
f32 func_0028E010(s32);                             /* extern */
s32 func_002C6308(s32);                             /* extern */

void func_0022FC68(void *arg0, void *arg1) {
    s32 temp_18;

    temp_18 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x10) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(arg0, f32 *, 0x14) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 4)));
    M2C_FIELD(arg0, f32 *, 0x18) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 8)));
    M2C_FIELD(arg0, f32 *, 0x1C) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0xC)));
    M2C_FIELD(arg0, f32 *, 0x20) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x10)));
    M2C_FIELD(arg0, f32 *, 0x24) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x14)));
    M2C_FIELD(arg0, f32 *, 0x28) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x18)));
    M2C_FIELD(arg0, f32 *, 0x2C) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x1C)));
    M2C_FIELD(arg0, f32 *, 0x30) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x20)));
    M2C_FIELD(arg0, f32 *, 0x34) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x24)));
    M2C_FIELD(arg0, f32 *, 0x38) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x28)));
    M2C_FIELD(arg0, f32 *, 0x3C) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x2C)));
    M2C_FIELD(arg0, f32 *, 0x40) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x30)));
    M2C_FIELD(arg0, f32 *, 0x44) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x34)));
    M2C_FIELD(arg0, f32 *, 0x48) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x38)));
    M2C_FIELD(arg0, f32 *, 0x4C) = dptofp(func_002C6308(M2C_FIELD(arg1, s32 *, 0x3C)));
    if (!(func_0028E010(temp_18) > 1.01f)) {
        func_0028E010(temp_18);
    }
}
