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

M2C_UNK func_002A6EB8(void *, void *);              /* extern */
void *func_002A7140(s32, M2C_UNK);                  /* extern */
s32 func_002A7250(M2C_UNK *, M2C_UNK *, void *);    /* extern */
M2C_UNK func_002A7360(M2C_UNK *, void *);           /* extern */
s32 func_002A7440(void *);                          /* extern */
extern M2C_UNK D_00349748;
extern M2C_UNK D_00349758;
extern M2C_UNK D_00349778;

void func_002A7938(void *arg0) {
    void *temp_17;
    void *temp_2;

    temp_17 = M2C_FIELD(arg0, void **, 0xC);
    if (!(M2C_FIELD(temp_17, s32 *, 0x14) & 0x40000000)) {
        temp_2 = func_002A7140(M2C_FIELD(temp_17, s32 *, 0x10), 0x40000000);
        if (func_002A7250(&D_00349748, &D_00349758, temp_2) == 0) {
            if (func_002A7440(temp_2) != 0) {
                goto block_4;
            }
        } else {
block_4:
            func_002A6EB8(temp_17, temp_2);
            func_002A7360(&D_00349778, temp_17);
            M2C_FIELD(arg0, void **, 0xC) = temp_2;
        }
    }
}
