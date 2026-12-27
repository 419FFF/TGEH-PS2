#include "common.h"

typedef struct {
    s32 unk0, unk4, unk8, unkC;
    s32 unk10;
    f32 unk14;
    char pad18[8];
    s32 unk20;
    char pad24[0x600 - 0x24];
    char unk600[0x6AC - 0x600];
    f32 unk6AC;
    char pad6B0[0x6D0 - 0x6B0];
    char unk6D0[0xC04 - 0x6D0];
    f32 unkC04;
    f32 unkC08;
} S_00219688;
extern S_00219688 *D_00332534;
extern s32 D_002DBD24;
extern s32 D_002DAD94;
extern f32 D_0031BDAC;
extern f32 D_002DAB30;
extern f32 D_00332530;
extern char D_002F4290[];
void func_002194E8(void);
void func_0021B258(void);
void func_0021B410(void);
void func_0021AAE8(void);
void func_00219BA8(char *);
void func_0021A960(void);
void func_002198C8(void);
void func_0021B880(void);
void func_0021C720(void);
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);
s32 func_00212D90(void);
void func_0021C180(void);

void func_00219688(void) {
    S_00219688 *s = D_00332534;

    if (D_002DBD24 == 0 && D_002DAD94 == 4) {
        s->unkC08 = D_0031BDAC;
        D_002DBD24 = 1;
    }
    if (s->unkC != 0) {
        func_002194E8();
    } else {
        func_0021B258();
        func_0021B410();
        func_0021AAE8();
        func_00219BA8(s->unk6D0);
        func_00219BA8(s->unk600);
        s->unk6AC += D_002DAB30;
        func_0021A960();
        func_002198C8();
        func_0021B880();
    }
    func_0021C720();
    if (s->unkC04 >= s->unk14) {
        if (D_00332530 == 0.0f) {
            func_0024D2C0(func_0024DC88(D_00332534->unk20, D_002F4290), 0);
        }
        D_00332530 += D_002DAB30;
        if (D_00332530 > 0.75f) {
            s->unk0 = 1;
        }
    }
    if (func_00212D90() != 0) {
        s->unk0 = 1;
    }
    if (s->unk0 != 0 || s->unk4 != 0 || s->unk8 != 0) {
        func_0021C180();
    }
}
