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

M2C_UNK func_0027C3B0(void *);                      /* extern */
s32 func_0027C4A0(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_002E4BF8;
extern M2C_UNK D_002E4C00;
extern M2C_UNK D_002E4C10;
extern M2C_UNK D_002E4C18;
extern M2C_UNK D_002E4C20;
extern s32 D_00339A78;

void func_0010EB70(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x158);
    if (M2C_FIELD(temp_16, u16 *, 0) == D_00339A78) {
        if ((func_0027C4A0(M2C_FIELD(temp_16, s32 *, 0x50), &D_002E4BF8) != 0) && (func_0027C4A0(M2C_FIELD(temp_16, s32 *, 0x50), &D_002E4C00) != 0) && (func_0027C4A0(M2C_FIELD(temp_16, s32 *, 0x50), &D_002E4C10) != 0) && (func_0027C4A0(M2C_FIELD(temp_16, s32 *, 0x50), &D_002E4C18) != 0)) {
            if (func_0027C4A0(M2C_FIELD(temp_16, s32 *, 0x50), &D_002E4C20) != 0) {
                goto block_6;
            }
        }
    } else {
block_6:
        func_0027C3B0(M2C_FIELD(arg0, void **, 0x2C));
    }
}
