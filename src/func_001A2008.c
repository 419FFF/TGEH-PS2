#include "common.h"

typedef struct {
    s32 unk0; f32 unk4; u32 unk8; u32 unkC; s32 unk10; f32 unk14; s32 unk18; s32 unk1C[6]; s32 unk34;
} Cfg1A2;
extern s32 D_002DA3AC[];
extern s32 D_00310A08[];
extern s32 D_00310AF0[];
extern s32 D_00310AF4[];
extern f32 D_00310A10[];
void *func_002C5700(void *, s32, u32);
s32 func_001AACB0(Cfg1A2 *);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
void func_001A1E58(void);

void func_001A2008(void) {
    Cfg1A2 cfg;
    Cfg1A2 init;
    s32 i;
    f32 step;

    func_002C5700(&init, 0, 0x38);
    step = 0.0625f;
    init.unk0 = D_002DA3AC[0];
    init.unk4 = 10.0f;
    init.unk8 = 0xFFA061FF;
    init.unkC = 0xFF7FB6F5;
    init.unk14 = 2.0f;
    init.unk18 = 12;
    init.unk34 = 1;
    cfg = init;
    D_00310A08[0] = func_001AACB0(&cfg);
    D_00310AF0[0] = 0;
    D_00310AF4[0] = 0;
    for (i = 0; i < 16; i++) {
        f32 t = i * step * 6.2831855f;
        D_00310A10[i * 2] = func_0028AFE8(t) * 15.0f;
        D_00310A10[i * 2 + 1] = func_0028B230(t) * 15.0f;
    }
    func_001A1E58();
}
