#include "common.h"

extern s32 D_00301AC0, D_002DABA0, D_002DAB9C, D_002DAB8C, D_002DAB90, D_002DAB94, D_00320058, D_0031BF20;
extern s32 D_0031BDA8, D_002DAB2C, D_0031BED0, D_003279F0, D_003018D0, D_003018D4, D_00327A98;
extern f32 D_0031BDAC;
extern char D_002ECEA0[], D_002ECEB8[], D_002ECEC8[], D_002ECED0[];
typedef struct { char pad0[0x10]; s16 unk10; char pad12[6]; } E1C4148;
typedef struct { char pad0[0x10]; E1C4148 *unk10; } S1C4148;
extern S1C4148 *D_0031BEC4;
typedef struct { char pad0[0x1C]; s32 unk1C; char *unk20; char pad24[0x38]; char unk5C[4]; } A1C4148;
void func_0015E5C0(void);
f32 *func_001C8248(s32, char *, s32);
A1C4148 *func_00240510(s32, char *);
void func_002411D0(A1C4148 *, s32);
s32 func_00164238(void);
void func_002309E0(char *);
void func_0016C858(s32);
s32 func_0016C868(void);
void func_0018D648(void);
void func_00177360(void);
void func_001CA6F0(void);
void func_00248AC0(void);
void func_001C32C0(s32, char *);
void func_00140270(void);
void func_00102328(void);
void func_001C32C8(s32);
void func_001E8088(void);
void func_001E8F88(s32);
void func_001C5C80(void);
void func_0024E898(void);
void func_00254310(void);
void func_00241080(void);
void func_001690B0(void);
void func_00140728(void);
void func_001B12D0(void);
void func_00189E78(void);
void func_001AF310(void);
void func_001B38E8(void);
void func_002392D8(void);
void func_001D0000(void);
void func_001ACB18(void);
s32 func_00167450(void);
void func_00167460(void);
void func_001C4058(s32);

static inline void setOwner(A1C4148 *a, s32 owner)
{
    a->unk20 = a->unk5C;
    a->unk1C = owner;
    func_002411D0(a, 1);
}

static inline A1C4148 *startSeq(f32 *pf, s32 owner)
{
    *pf += 1.0f;
    return func_00240510(owner, D_002ECEB8);
}

void func_001C4148(void)
{
    if (D_00301AC0 != 0) {
        func_0015E5C0();
    } else {
        D_002DAB9C = D_002DABA0;
        D_002DABA0 = 1;
        if (D_002DAB8C) {
            f32 *pf = func_001C8248(D_00320058, D_002ECEA0, 0);
            A1C4148 *a = startSeq(pf, D_0031BEB4.unk0);
            setOwner(a, D_0031BEB4.unk0);
            D_002DAB8C = 0;
            D_002DAB90 = 1;
        } else if (D_002DAB90) {
            if (!func_00164238()) {
                D_002DAB90 = 0;
                D_002DAB94 = 1;
            }
        } else if (D_002DAB94) {
            func_002309E0(D_002ECEC8);
            func_0016C858(1);
            D_002DAB94 = 0;
        }
        if (func_0016C868() == 1)
            D_0031BF20 = 7;
        func_0018D648();
        func_00177360();
        func_001CA6F0();
        func_00248AC0();
        func_001C32C0(0, D_002ECED0);
        func_00140270();
        func_00102328();
        func_001C32C8(0);
        func_001E8088();
        func_001E8F88(D_00327A98);
        func_001C5C80();
        func_0024E898();
        func_00254310();
        func_00241080();
        func_0015E5C0();
        func_001690B0();
        func_00140728();
        func_001B12D0();
        func_00189E78();
        func_001AF310();
        func_001B38E8();
        func_002392D8();
        func_001D0000();
        func_001ACB18();
        D_0031BDA8++;
        D_0031BDAC = (f32)(u32)D_0031BDA8 / (f32)(u32)D_002DAB2C;
        D_0031BED0 = **(s32 **)(*(s32 *)(D_0031BEB4.unk0 + 0x2C) + 0x2C);
    }
    if (D_0031BEC4->unk10[D_003279F0].unk10 != 0) {
        if (func_00167450() || D_003018D0 == 6 || D_003018D4 == 6) {
            D_0031BEC4->unk10[D_003279F0].unk10 = 0;
            func_00167460();
            return;
        }
        func_001C4058(2);
    }
}
