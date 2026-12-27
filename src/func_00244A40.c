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

M2C_UNK func_00260138(void *, void *);              /* extern */
extern s32 D_00339A78;
extern s32 D_00343240;

s32 func_00244A40(s32 arg0, void **arg1) {
    void *temp_3;
    void *temp_5;

    temp_3 = M2C_FIELD(*arg1, void **, 0x2C);
    if (M2C_FIELD(temp_3, u8 *, 0x22) == D_00343240) {
        temp_5 = M2C_FIELD(temp_3, void **, 0x158);
        if (M2C_FIELD(temp_5, u16 *, 0) == D_00339A78) {
            func_00260138(temp_5, temp_5);
        } else {
            M2C_FIELD(temp_5, s32 *, 0x4C) = 1;
        }
    }
    return 1;
}
