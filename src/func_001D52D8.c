#include "common.h"

extern u32 D_00327A84;
extern u32 D_00326D90;
extern u32 D_00326D94;
extern u32 D_00326D98;
extern u32 D_00326D9C;
extern f32 D_00326DA0[];
extern u32 D_002DACC8;
extern s32 D_002DAC4C;
void func_00179000(s32);
void func_001D4780(void);
u32 func_002ABD58(u32);
void func_0027DED0(f32);
void func_0027DE68(u32);
s32 func_001E2078(void);
void func_001D4A20(void);

void func_001D52D8(void) {
    func_00179000(0);
    func_001D4780();
    D_00326D90 = func_002ABD58(D_00327A84);
    func_0027DED0(0.0f);
    while (D_00326D98 * D_002DACC8 <= D_00326D90 * D_00326D94) {
        func_0027DE68(D_00326D98);
        D_002DAC4C = func_001E2078();
        func_001D4A20();
        D_00326D9C++;
        D_00326D98++;
        D_00326DA0[0] = (f32)(D_00326D9C / D_00326D94);
    }
    func_0027DED0((f32)((D_00326D90 * D_00326D94) % D_002DACC8) / (f32)D_002DACC8);
}
