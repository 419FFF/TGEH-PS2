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

M2C_UNK func_0018F1D0();                            /* extern */
M2C_UNK func_0019AC28();                            /* extern */
M2C_UNK func_0019F670();                            /* extern */
M2C_UNK func_001ACDD8();                            /* extern */
M2C_UNK func_001B9620();                            /* extern */
M2C_UNK func_001BBD48();                            /* extern */
M2C_UNK func_001C0B38();                            /* extern */

void func_001A3C38(void) {
    func_001C0B38();
    func_001B9620();
    func_0019F670();
    func_0019AC28();
    func_0018F1D0();
    func_001BBD48();
    func_001ACDD8();
}
