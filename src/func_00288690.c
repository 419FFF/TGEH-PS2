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

M2C_UNK func_0026CE08(M2C_UNK *, void *, void *);   /* extern */
void *func_0026DD50(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
s32 func_002C2348();                                /* extern */
M2C_UNK strcpy(s32, s32);                    /* extern */
extern M2C_UNK D_00343F00;

void func_00288690(s32 arg0, s32 arg1) {
    s32 temp_18;
    void *temp_2;

    temp_18 = func_002C2348();
    temp_2 = func_0026DD50(0x90, 1, 1);
    strcpy(temp_2 + 0xC, arg1);
    M2C_FIELD(temp_2, s32 *, 0x8C) = temp_18;
    func_0026CE08(&D_00343F00, temp_2, temp_2);
}
