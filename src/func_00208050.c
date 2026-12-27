#include "common.h"

typedef struct { char pad0[0x1D0C]; s32 active; s32 second; char pad1D14[0x18]; f32 x; f32 y; char pad1D34[4]; char a[0x28]; char b[0x28]; } Display_208050;
extern Display_208050 D_0032AD40;
extern s32 D_0031BF20;
void func_001D31F0(void *, f32, f32);
void func_001D3208(void *);

void func_00208050(void)
{
    if (D_0032AD40.active) {
        func_001D31F0(D_0032AD40.a, D_0032AD40.x, D_0032AD40.y);
        func_001D31F0(D_0032AD40.b, D_0032AD40.x, D_0032AD40.y);
        if (D_0031BF20 != 2) {
            func_001D3208(D_0032AD40.a);
            if (D_0032AD40.second)
                func_001D3208(D_0032AD40.b);
        }
    }
}
