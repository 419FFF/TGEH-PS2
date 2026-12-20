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

M2C_UNK func_0028BBF8(s32, s32, void *);            /* extern */
f32 func_0028BF30(s32);                             /* extern */
M2C_UNK func_0028C028(void *);                      /* extern */
M2C_UNK func_0028C328(s32, f32);                    /* extern */

void func_00146890(void *arg0, void *arg1, s32 arg2) {
    f32 temp_f0;
    s32 temp_17;
    void *temp_2;

    temp_17 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_0028BBF8(temp_17, arg2, arg1);
    temp_f0 = func_0028BF30(temp_17);
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    func_0028C328(temp_17, 1.0f / temp_f0);
    temp_2 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) -M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    func_0028C028(temp_2);
}
