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

extern f32 D_0033AA78;
extern M2C_UNK D_0033AA80;
extern M2C_UNK D_0033AA90;

s32 func_00263010(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f12;
    f32 temp_f13;

    if ((fparg3 < fparg0) || (fparg1 < fparg2)) {
        return 1;
    }
    if (fparg2 < fparg1) {
        temp_f13 = fparg1 - fparg2;
        if (temp_f13 < D_0033AA78) {
            D_0033AA78 = temp_f13;
            M2C_FIELD(&D_0033AA80, f32 *, 0) = (f32) M2C_FIELD(&D_0033AA90, f32 *, 0);
            M2C_FIELD(&D_0033AA80, f32 *, 4) = (f32) M2C_FIELD(&D_0033AA90, f32 *, 4);
            M2C_FIELD(&D_0033AA80, f32 *, 8) = (f32) M2C_FIELD(&D_0033AA90, f32 *, 8);
        }
    }
    if (fparg0 < fparg3) {
        temp_f12 = fparg3 - fparg0;
        if (temp_f12 < D_0033AA78) {
            D_0033AA78 = temp_f12;
            M2C_FIELD(&D_0033AA80, f32 *, 0) = (f32) -M2C_FIELD(&D_0033AA90, f32 *, 0);
            M2C_FIELD(&D_0033AA80, f32 *, 4) = (f32) -M2C_FIELD(&D_0033AA90, f32 *, 4);
            M2C_FIELD(&D_0033AA80, f32 *, 8) = (f32) -M2C_FIELD(&D_0033AA90, f32 *, 8);
        }
    }
    return 0;
}
