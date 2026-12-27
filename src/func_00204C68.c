#include "common.h"

typedef struct {
    s32 pad0;
    void *bank;
    char pad8[0x1D10];
    s32 unk1D18;
    f32 unk1D1C;
    f32 unk1D20;
    s32 unk1D24;
} S_204C68;
extern S_204C68 D_0032AD40;
extern f32 D_002DB220, D_002DB224, D_002DB278[], D_002DB298[];
extern char D_002F34E8[];
s32 func_00204718(s32, s32, s32, s32, s32);
s32 func_0024DC88(void *, char *);
void func_0024D2C0(s32, s32);

void func_00204C68(s32 a, s32 b, s32 c) {
    if (func_00204718(a, -b, 0, c, 1) != 0) {
        f32 m[16];
        D_0032AD40.unk1D18 = 4;
        D_0032AD40.unk1D1C = b * 6;
        D_0032AD40.unk1D20 = c * 6;
        D_0032AD40.unk1D24 = a;
        D_002DB220 = -D_0032AD40.unk1D1C;
        D_002DB224 = -D_0032AD40.unk1D20;
        func_0024D2C0(func_0024DC88(D_0032AD40.bank, D_002F34E8), 0);
        D_002DB278[a] += b;
        D_002DB298[a] += c;
        func_00204718(a, -b, 0, c, 0);
    }
}
