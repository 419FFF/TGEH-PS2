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

M2C_UNK func_00266C88(void *);                      /* extern */
M2C_UNK func_00266CD0(void *);                      /* extern */
M2C_UNK func_0026E310(void *);                      /* extern */

void func_00266D20(void *arg0) {
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 4);
        if (temp_4 != NULL) {
            func_00266CD0(temp_4);
            func_00266C88(M2C_FIELD(arg0, void **, 4));
            func_0026E310(M2C_FIELD(arg0, void **, 4));
        }
        temp_4_2 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_4_2 != NULL) {
            func_0026E310(temp_4_2);
        }
    }
    func_0026E310(arg0);
}
