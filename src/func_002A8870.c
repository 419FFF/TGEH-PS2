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

void func_0026CE08(M2C_UNK *, void *, void *);   /* extern */
void *func_0026DD50(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
s32 func_002A76A0(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_0034A2E0;

void *func_002A8870(void) {
    void *temp_2;

    temp_2 = func_0026DD50(0x14, 1, 1);
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x10) = func_002A76A0(0x8000, 1);
    func_0026CE08(&D_0034A2E0, temp_2, temp_2);
    return temp_2;
}
