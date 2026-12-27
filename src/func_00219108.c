#include "common.h"

typedef struct { u8 pad[0xC]; s32 unkC; } S_17F60_i;
typedef struct { u8 pad[0x7C]; S_17F60_i *unk7C; } S_17F60;
s32 func_0024E0F0(S_17F60 *);
s32 func_002C7DC8(s32, char *);
extern char D_002F4108[];
s32 func_00217F60(S_17F60 *p) {
    if (p == 0 || p->unk7C == 0) {
        return 1;
    }
    if (func_0024E0F0(p) != 0 || func_002C7DC8(p->unk7C->unkC, D_002F4108) == 0) {
        return 0;
    }
    return 1;
}

typedef struct { u8 pad0[0x20]; s32 unk20; u8 pad24[0xC18 - 0x24]; f32 unkC18; } S_32534;
extern S_32534 *D_00332534[];
extern char D_002F4280[];
extern char D_002F42A0[];
void func_0024D2C0(s32, s32);
s32 func_0024DC88(s32, char *);
void func_00275280(s32, f32 *);
void func_00190890(f32 *, f32);
void func_00167880(s32, f32, f32);
void func_00219180(void);
void func_00219108(s32 obj) {
    f32 mtx[16] __attribute__((aligned(16)));
    func_0024D2C0(func_0024DC88(D_00332534[0]->unk20, D_002F4280), 0);
    func_00275280(obj, mtx);
    func_00190890(&mtx[12], 300.0f);
    func_00167880(0, 5.0f, 1.0f);
}

void func_00219858(void) {
    S_32534 *p = D_00332534[0];
    func_0024D2C0(func_0024DC88(p->unk20, D_002F42A0), 0);
    p->unkC18 -= 0.34f;
    if (p->unkC18 < 0.0f) {
        p->unkC18 = 0.0f;
        func_00219180();
    }
}
