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

M2C_UNK func_00262468(void *);                      /* extern */
M2C_UNK func_0026E310(void *);                      /* extern */

void func_00176C08(void *arg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x314);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x54);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_3, u16 *, 0x2A) - 1);
            func_00262468(M2C_FIELD(M2C_FIELD(arg0, void **, 0x314), void **, 0x54));
        }
        func_0026E310(M2C_FIELD(arg0, void **, 0x314));
    }
}
