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

s32 func_00164F08(s32, s32, s32, s32);              /* extern */
M2C_UNK func_0016E2E8(s32);                         /* extern */
s32 func_001E8CB0(M2C_UNK);                         /* extern */
s32 func_00275660(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK D_002E9EC8;
extern void *D_00320058;

s32 func_00165B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;

    if (func_001E8CB0(0x14) != 0) {
        func_0016E2E8(func_00275660(M2C_FIELD(D_00320058, s32 *, 0x2C), &D_002E9EC8, 0x18));
    }
    temp_16 = func_00164F08(arg0, arg1, arg2, arg3);
    func_0016E2E8(0);
    return temp_16;
}
