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

M2C_UNK func_0023F9F0(void *);                      /* extern */
M2C_UNK func_00274298(void *, s32);                 /* extern */
M2C_UNK func_00274660(s32, void *, M2C_UNK);        /* extern */

void func_00101640(void *arg0, s32 arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    func_00274298(temp_4, *M2C_FIELD(temp_4, s32 **, 0x2C));
    func_00274660(arg1, M2C_FIELD(arg0, void **, 0x2C), 8);
    func_0023F9F0(arg0);
}
