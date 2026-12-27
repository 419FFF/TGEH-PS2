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

void func_001C4058(M2C_UNK);                     /* extern */
s32 func_001E2B50(M2C_UNK);                         /* extern */
extern s32 D_002DAB88;
extern s32 D_0030187C;
extern s32 D_00301880;
extern s32 D_00301888;
extern s32 D_0030188C;

void func_0015B1B0(void) {
    if (D_00301888 == 1) {
        if (func_001E2B50(1) == 0xFFFFFFFF) {
            if (D_0030188C != 0) {
                func_001C4058(5);
            }
            D_002DAB88 = 0xA;
        } else {
            D_0030187C = 0x10;
            func_001C4058(6);
            D_00301880 = 0;
        }
    }
    if (D_00301888 != 0) {
        D_00301888 -= 1;
    }
}
