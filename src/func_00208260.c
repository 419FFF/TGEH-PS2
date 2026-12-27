#include "common.h"

typedef struct {
    char *unk0;
    char *unk4;
    s32 unk8;
    s32 unkC;
    char pad10[0x120 - 0x10];
    s32 unk120;
    char pad124[0x1CBC - 0x124];
    s32 unk1CBC;
    char pad1CC0[0x1CD4 - 0x1CC0];
    s32 unk1CD4;
    s32 unk1CD8;
    s32 unk1CDC;
    s32 unk1CE0;
    f32 unk1CE4;
    s32 unk1CE8;
    s32 unk1CEC;
} S_D_0032AD40;
extern S_D_0032AD40 D_0032AD40;
extern s32 D_002DB1A4;
extern f32 D_002D979C;
extern f32 D_002DB228;
extern s32 D_00320058;
extern char D_002F36A8[];
extern char D_002F36B8[];
void func_00207258(void);
f32 *func_001C8248(s32, char *, s32);
void func_00204710(void);
void func_002756A8(s32, s32);
void func_0026E310(s32);
void func_0015EC50(s32);
void func_00123AB8(s32);
void func_002080E8(void);
void func_001C8F70(s32);
void func_0024DF00(s32);
void func_00249DC8(f32);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);

void func_00208260(void) {
    f32 *p;

    D_002DB1A4 = 0;
    func_00207258();
    p = func_001C8248(D_00320058, D_002F36A8, 0);
    if (p != NULL) {
        u32 f = *p;
        if (D_0032AD40.unkC) f |= 1;
        if (D_0032AD40.unk120) f |= 2;
        if (D_0032AD40.unk1CBC) f |= 4;
        if (D_0032AD40.unk1CEC) f |= 8;
        *p = f;
    }
    func_00204710();
    func_002756A8(*(s32 *)(D_0032AD40.unk4 + 0x2C), 1);
    func_002756A8(*(s32 *)(D_0032AD40.unk0 + 0x2C), 0);
    D_002DB228 = D_002D979C;
    if (D_0032AD40.unk1CD8) {
        func_0026E310(D_0032AD40.unk1CD8);
    }
    D_0032AD40.unk1CD8 = 0;
    D_0032AD40.unk1CDC = 0;
    D_0032AD40.unk1CE4 = 0.0f;
    D_0032AD40.unk1CD4 = 0;
    func_0015EC50(1);
    func_00123AB8(D_0031BEB4.unk0);
    func_002080E8();
    func_001C8F70(D_0031BEB4.unk0);
    func_002756A8(*(s32 *)(D_0031BEB4.unk0 + 0x2C), 1);
    func_0024DF00(0);
    func_00249DC8(1.0f);
    func_0024D2C0(func_0024DD18(D_002F36B8), 1);
}
