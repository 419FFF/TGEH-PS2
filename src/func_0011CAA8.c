#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    f32 *unk1C;
    f32 *unk20;
    f32 *unk24;
    f32 *unk28;
    f32 *unk2C;
    f32 *unk30;
    u8 pad34[0x20];
    f32 *unk54;
} Sliders11C;

extern s32 D_00327A98;
extern Sliders11C D_00300078;
extern void func_001D2660(s32, s32);

static inline s32 ftoi11C(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 m;

    v.f = f;
    shift = 0x9D - ((v.u & 0x7F800000) >> 23);
    if ((u32)shift >= 0x20) {
        shift = 0x1F;
    }
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

void func_0011CAA8(void) {
    switch (D_00327A98) {
    case 3:
        break;
    case 4:
        func_001D2660(0, ftoi11C(*D_00300078.unk1C));
        break;
    case 5:
        func_001D2660(0, ftoi11C(*D_00300078.unk1C));
        func_001D2660(1, ftoi11C(*D_00300078.unk20));
        break;
    case 6:
        func_001D2660(0, ftoi11C(*D_00300078.unk20));
        func_001D2660(1, ftoi11C(*D_00300078.unk1C));
        func_001D2660(2, ftoi11C(*D_00300078.unk24));
        break;
    case 7:
        func_001D2660(0, ftoi11C(*D_00300078.unk1C));
        func_001D2660(1, ftoi11C(*D_00300078.unk20));
        func_001D2660(2, ftoi11C(*D_00300078.unk24));
        break;
    case 8:
        func_001D2660(0, ftoi11C(*D_00300078.unk1C));
        func_001D2660(6, ftoi11C(*D_00300078.unk20));
        func_001D2660(1, ftoi11C(*D_00300078.unk24));
        func_001D2660(2, ftoi11C(*D_00300078.unk28));
        func_001D2660(3, ftoi11C(*D_00300078.unk2C));
        func_001D2660(4, ftoi11C(*D_00300078.unk30));
        func_001D2660(5, ftoi11C(*D_00300078.unk54));
        break;
    }
}
