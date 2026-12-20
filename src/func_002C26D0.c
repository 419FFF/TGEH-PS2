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

M2C_UNK func_0026E310(void *);                      /* extern */
M2C_UNK func_00289B10(s32);                         /* extern */
M2C_UNK func_002AB680(s32);                         /* extern */

void func_002C26D0(void *arg0) {
    if (arg0 != NULL) {
        func_002AB680(M2C_FIELD(arg0, s32 *, 0x82C));
        func_00289B10(M2C_FIELD(arg0, s32 *, 0));
        func_0026E310(M2C_FIELD(arg0, void **, 0x824));
        func_0026E310(M2C_FIELD(arg0, void **, 8));
        func_0026E310(M2C_FIELD(arg0, void **, 4));
        func_0026E310(arg0);
    }
}
