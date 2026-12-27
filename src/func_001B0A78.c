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

void *func_001C8008(M2C_UNK *);                     /* extern */
M2C_UNK func_0027A458();                            /* extern */
M2C_UNK func_0027AA58(s32, f32);                    /* extern */
extern M2C_UNK D_002DA408;
extern f32 D_002DA46C;

void func_001B0A78(void) {
    s32 temp_4;
    void *temp_2;

    temp_2 = func_001C8008(&D_002DA408);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, s32 *, 0x60);
        if (temp_4 != 0) {
            func_0027AA58(temp_4, D_002DA46C);
        }
    }
    func_0027A458();
}
