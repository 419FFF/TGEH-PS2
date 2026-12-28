#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void func_0016DB08();                            /* extern */
void func_00249810(s32);                         /* extern */
void func_00249830(s32);                         /* extern */
void func_00249850(s32);                         /* extern */
void func_00249890(s32);                         /* extern */
void func_00249B28(s32);                         /* extern */
void func_00249B38(s32);                         /* extern */
void func_00249D40(float);            /* extern */
void func_00249D70(float);                     /* extern */
void func_00249DA8(float);                     /* extern */
s32 func_00249F60();                                /* extern */
void func_0024A2C0();                            /* extern */
void func_0024ABA0();                            /* extern */
void func_0026D990(s32);                         /* extern */
void func_0026D9D0();                            /* extern */
extern s32 D_002D9E28;
extern s32 D_002DC828;
extern s32 D_003018DC;
extern s32 D_0031BF20;
extern s32 D_0031BF58;
extern s32 D_00327974;
extern f32 D_0032797C;
extern s32 D_00327A88;

void func_0024A580(void) {
    if (func_00249F60() != 0) {
        func_0026D990(D_0031BF58);
        if (D_0031BF20 == 5) {
            if ((D_00327974 == 4) && (D_0032797C > 2.5f)) {
                func_00249D40(0.f);
                func_00249D70(0.f);
                func_00249DA8(0.f);
            }
        }
        func_00249830(D_0031BEB4.unk0);
        func_00249810(D_003018DC);
        func_00249850(D_00327A88);
        func_00249890(D_0031BF20 != 0);
        func_00249B38(D_002D9E28);
        func_00249B28(D_002DC828);
        func_0024A2C0();
        func_0024ABA0();
        func_0016DB08();
        func_0026D9D0();
    }
}
