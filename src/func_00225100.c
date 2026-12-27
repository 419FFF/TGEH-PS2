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

s32 func_001C8130(void *, M2C_UNK *);               /* extern */
void *func_001C8738(M2C_UNK *);                     /* extern */
s32 func_0024DD18(M2C_UNK *);                       /* extern */
M2C_UNK func_0026D990(s32);                         /* extern */
M2C_UNK func_0026D9D0();                            /* extern */
void *func_0026DD50(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
s32 func_00275660(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK D_002F51F0;
extern M2C_UNK D_002F5230;
extern M2C_UNK D_002F5258;
extern M2C_UNK D_002F5270;
extern M2C_UNK D_002F5290;
extern M2C_UNK D_002F52A8;
extern M2C_UNK D_002F52B8;
extern M2C_UNK D_002F52C8;
extern M2C_UNK D_002F52D8;
extern M2C_UNK D_002F52E8;
extern M2C_UNK D_002F52F8;
extern s32 D_0031BF58;
extern s32 D_003364C4;
extern void *D_003364E4;
extern void *D_003364E8;
extern s32 D_003364EC;
extern void *D_00336814;

void func_00225100(void) {
    void *temp_16;
    void *temp_17;
    void *temp_2;

    temp_17 = func_001C8738(&D_002F5230);
    func_0026D990(D_0031BF58);
    M2C_FIELD(temp_17, void **, 0x110) = func_0026DD50(0xF00, 1, 1);
    func_0026D9D0();
    temp_16 = M2C_FIELD(temp_17, void **, 0x110);
    M2C_FIELD(temp_16, s32 *, 0x40) = 0;
    D_00336814 = temp_17;
    M2C_FIELD(temp_16, s32 *, 0xE2C) = func_0024DD18(&D_002F5258);
    M2C_FIELD(temp_16, s32 *, 0xE30) = func_0024DD18(&D_002F5270);
    M2C_FIELD(temp_16, s32 *, 0xE3C) = func_0024DD18(&D_002F5290);
    temp_2 = func_001C8738(&D_002F51F0);
    M2C_FIELD(temp_16, void **, 0xBA4) = temp_2;
    M2C_FIELD(temp_16, s32 *, 0xBAC) = func_00275660(M2C_FIELD(temp_2, s32 *, 0x2C), &D_002F52A8, 0);
    M2C_FIELD(temp_16, s32 *, 0xBB0) = func_00275660(M2C_FIELD(M2C_FIELD(temp_16, void **, 0xBA4), s32 *, 0x2C), &D_002F52B8, 0);
    M2C_FIELD(temp_16, s32 *, 0xBB4) = func_00275660(M2C_FIELD(M2C_FIELD(temp_16, void **, 0xBA4), s32 *, 0x2C), &D_002F52C8, 0);
    M2C_FIELD(temp_16, s32 *, 0xBB8) = func_00275660(M2C_FIELD(M2C_FIELD(temp_16, void **, 0xBA4), s32 *, 0x2C), &D_002F52D8, 0);
    M2C_FIELD(temp_16, s32 *, 0xBBC) = 0;
    D_003364E8 = temp_17;
    D_003364E4 = temp_16;
    D_003364C4 = func_001C8130(temp_17, &D_002F52E8);
    D_003364EC = func_001C8130(temp_17, &D_002F52F8);
}
