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

void func_002757C0(s32);                         /* extern */
void func_002A7D40();                            /* extern */
extern s32 D_002DAAC8;
extern s32 D_00319CF0;
extern s32 D_00319CF4;

void func_001B86C8(void) {
    s32 temp_2;

    temp_2 = D_002DAAC8 - 1;
    D_002DAAC8 = temp_2;
    if (temp_2 == 0) {
        func_002A7D40();
        func_002757C0(D_00319CF4);
        func_002757C0(D_00319CF0);
    }
}
