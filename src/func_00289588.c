#include "common.h"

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

s32 func_00289220(s32, s32);                        /* extern */
s32 func_002892E0();                        /* extern */
extern s32 D_00343650;

void func_00289588(s32 arg0, s32 arg1) {
    if (D_00343650 & 2) {
        if (func_002892E0() == 0) {
            func_00289220(arg0, arg1);
        }
    } else if (func_00289220(arg0, arg1) == 0) {
        func_002892E0(arg0, arg1);
    }
}
