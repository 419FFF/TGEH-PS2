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
M2C_UNK func_00274298(s32, void *);                 /* extern */
extern void *D_00338810;
extern void *D_00338814;
extern void *D_00338818;

s32 func_002446F0(void) {
    s32 *temp_4;
    s32 *temp_4_2;
    s32 *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = M2C_FIELD(D_00338810, void **, 0x2C);
    temp_4 = M2C_FIELD(temp_5, s32 **, 0x2C);
    if (temp_4 != NULL) {
        func_00274298(*temp_4, temp_5);
    }
    temp_5_2 = M2C_FIELD(D_00338814, void **, 0x2C);
    temp_4_2 = M2C_FIELD(temp_5_2, s32 **, 0x2C);
    if (temp_4_2 != NULL) {
        func_00274298(*temp_4_2, temp_5_2);
    }
    temp_5_3 = M2C_FIELD(D_00338818, void **, 0x2C);
    temp_4_3 = M2C_FIELD(temp_5_3, s32 **, 0x2C);
    if (temp_4_3 != NULL) {
        func_00274298(*temp_4_3, temp_5_3);
    }
    func_0023F9F0(D_00338810);
    func_0023F9F0(D_00338814);
    func_0023F9F0(D_00338818);
    return 1;
}
