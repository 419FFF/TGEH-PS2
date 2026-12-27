#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} G1637A8;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} O1637A8;

typedef struct {
    s32 unk0, unk4;
    f32 unk8;
    s32 unkC;
    O1637A8 *unk10;
    s32 unk14;
    f32 unk18;
} S1637A8;

extern S1637A8 D_00301C40;
extern G1637A8 *D_00327A88;
extern s32 D_003020B0;
extern f32 D_0031BDAC;
extern void func_00274298(s32, G1637A8 *);
extern s32 func_001C9818(O1637A8 *);
extern void func_00274660(s32, G1637A8 *, s32);
extern void func_00275280(s32, f32 *);
extern void func_00274ED8(G1637A8 *, f32 *, s32);
extern void func_002751D8(G1637A8 *);

void func_001637A8(void) {
    S1637A8 *s = &D_00301C40;
    f32 m[16];
    if (*D_00327A88->unk2C != 0) {
        func_00274298(*D_00327A88->unk2C, D_00327A88);
    }
    func_00274660(func_001C9818(s->unk10), D_00327A88, 0);
    func_00275280(s->unk10->unk2C, m);
    func_00274ED8(D_00327A88, m, 0);
    func_002751D8(D_00327A88);
    D_003020B0 = 1;
    s->unk8 = s->unk18 = D_0031BDAC;
}
