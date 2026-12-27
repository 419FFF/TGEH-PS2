#include "common.h"

typedef struct {
    s32 flag;
    f32 times[100];
    u8 pad194[0x25C - 0x194];
    u8 items[0x40];
    u16 u29c;
    u16 u29e;
    s32 i2a0;
    s32 i2a4;
    u8 pad2a8[0x2B4 - 0x2A8];
} Level_1E2688;
typedef struct {
    signed char name[32];
    Level_1E2688 levels[6];
    u16 u1058;
    u8 b105a;
    u8 b105b;
    u8 b105c;
    signed char c105d;
    signed char c105e;
    u16 u1060;
    signed char c1062;
    signed char c1063;
    u8 b1064;
    u8 b1065;
    s16 s1066;
    s32 i1068;
} Slot_1E2688;
extern Slot_1E2688 *D_00327BB8;
extern s32 D_00327C34;

void func_001E2688(s32 *sum)
{
    s32 s, w, i;

    if (!sum)
        sum = &D_00327C34;
    *sum = 0;
    for (s = 0; s < 3; s++) {
        for (w = 0; w < 32; w++) {
            *sum += D_00327BB8[s].name[w];
            if (D_00327BB8[s].name[w] == 0)
                break;
        }
        for (w = 0; w < 6; w++) {
            *sum += D_00327BB8[s].levels[w].flag;
            for (i = 0; i < 100; i++)
                *sum += (u32)D_00327BB8[s].levels[w].times[i];
            for (i = 0; i < 64; i++)
                *sum += D_00327BB8[s].levels[w].items[i];
            *sum += D_00327BB8[s].levels[w].u29c;
            *sum += D_00327BB8[s].levels[w].u29e;
            *sum += D_00327BB8[s].levels[w].i2a0;
            *sum += D_00327BB8[s].levels[w].i2a4;
        }
        *sum += D_00327BB8[s].u1058;
        *sum += D_00327BB8[s].b105a;
        *sum += D_00327BB8[s].b105b;
        *sum += D_00327BB8[s].b105c;
        *sum += D_00327BB8[s].c105d;
        *sum += D_00327BB8[s].c105e;
        *sum += D_00327BB8[s].u1060;
        *sum += D_00327BB8[s].c1062;
        *sum += D_00327BB8[s].c1063;
        *sum += D_00327BB8[s].b1064;
        *sum += D_00327BB8[s].b1065;
        *sum += D_00327BB8[s].s1066;
        *sum += D_00327BB8[s].i1068;
    }
}
