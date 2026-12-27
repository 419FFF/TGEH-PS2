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

M2C_UNK func_002CED90();                            /* extern */
M2C_UNK func_002D1F78();                            /* extern */
M2C_UNK func_002D2050();                            /* extern */
M2C_UNK func_002D2270();                            /* extern */
M2C_UNK func_002D23F0();                            /* extern */
M2C_UNK func_002D2688();                            /* extern */

void func_002D2160(void) {
    func_002D1F78();
    func_002D2050();
    func_002D23F0();
    func_002CED90();
    func_002D2270();
    func_002D2688();
}
