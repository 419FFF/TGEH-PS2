#include "common.h"

extern s32 D_00301AB8[], D_00301AB4[], D_00327A88[], D_003018D4[], D_003018DC[];
extern u32 D_003018D0[];
extern void func_00276C80(s32);
extern void func_00276D28(s32);
extern s32 func_0023F970(s32);
extern void func_001609F0(void);
extern void func_00163880(void);
extern void func_00166980(void);
extern void func_00166B20(void);

void func_0015E4D0(void)
{
    if (D_00301AB8[0] == 0) {
        func_00276C80(D_00301AB4[0]);
        D_003018DC[0] = func_0023F970(**(s32 **)(D_00327A88[0] + 0x2C));
        if (D_003018D0[0] == D_003018D4[0]) {
            switch (D_003018D0[0]) {
            case 1:
                func_001609F0();
                func_00166980();
                break;
            case 6:
                func_00163880();
                break;
            case 23:
                func_00166B20();
                break;
            }
        }
        func_00276D28(D_00301AB4[0]);
        D_00301AB8[0] = 1;
    }
}
