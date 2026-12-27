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

M2C_UNK func_002ACC60();                            /* extern */
M2C_UNK func_002ACED0(M2C_UNK);                     /* extern */
M2C_UNK func_002ACF28();                            /* extern */
M2C_UNK func_002AD0F0(s16);                         /* extern */
M2C_UNK func_002AD158(s32);                         /* extern */
M2C_UNK func_002B09B8();                            /* extern */
M2C_UNK func_002B0A48();                            /* extern */
extern u32 D_002DF9EC;

s32 func_002AF648(u32 arg0, s32 arg1) {
    if (arg0 < (u32) D_002DF9EC) {
        if (arg1 != 0) {
            func_002B09B8();
            func_002ACED0(0x63);
            func_002AD0F0((s16) arg0);
            func_002AD158(arg1);
            func_002ACF28();
            func_002B0A48();
            return 0;
        }
        func_002ACC60();
        goto block_4;
    }
block_4:
    func_002ACC60();
    func_002ACC60();
    func_002ACC60();
    return -1;
}
