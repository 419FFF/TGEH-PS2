#include "common.h"

typedef struct { char pad[0x10]; s16 unk10; char pad12[6]; } PadEnt;
typedef struct { char pad[0x10]; PadEnt *unk10; } PadMgr;
extern PadMgr *D_0031BEC4;
extern s32 D_002DC244, D_003279CC, D_00327A40, D_00327A4C, D_00327A5C, D_00327A60;
extern s32 D_00338748, D_0033876C, D_00338770, D_00338774, D_003387D4;
extern s32 D_00338788[];
extern char D_002F64A8[], D_002F64E0[];
extern void func_00231F10(void);
extern void func_00232000(void);
extern void func_00234468(void);
extern s32 func_0024DD18(char *);
extern void func_0024D2C0(s32, s32);
extern void func_002756A8(s32, s32);

void func_00234540(void)
{
    if (D_0031BEC4->unk10[D_003279CC].unk10 == -1) {
        func_0024D2C0(func_0024DD18(D_002F64A8), 0);
        D_0033876C = D_00338748;
        D_00338748 = 0xF;
        D_003387D4 = 1;
        *(f32 *)&D_00338774 = 1.0f;
        func_00231F10();
        func_00232000();
    }
    if (D_0031BEC4->unk10[D_00327A4C].unk10 != 0) {
        func_0024D2C0(func_0024DD18(D_002F64E0), 0);
        if (D_002DC244 == 0) {
            func_00231F10();
            D_00338748 = 1;
        } else if (D_002DC244 == 1) {
            D_0033876C = 2;
            D_00338770 = 0xC;
            D_00338748 = 0xD;
            D_00338774 = 0;
        } else if (D_002DC244 == 2) {
            func_00231F10();
            D_00338748 = 0;
            func_00234468();
        }
    } else if (D_0031BEC4->unk10[D_00327A5C].unk10 != 0 || D_0031BEC4->unk10[D_00327A40].unk10 == 1) {
        D_002DC244--;
        if (D_002DC244 < 0)
            D_002DC244 = 2;
        func_0024D2C0(func_0024DD18(D_002F64A8), 0);
        func_002756A8(D_00338788[0], D_002DC244 == 0);
        func_002756A8(D_00338788[1], D_002DC244 == 1);
        func_002756A8(D_00338788[2], D_002DC244 == 2);
    } else if (D_0031BEC4->unk10[D_00327A60].unk10 != 0 || D_0031BEC4->unk10[D_00327A40].unk10 == -1) {
        D_002DC244++;
        if (D_002DC244 > 2)
            D_002DC244 = 0;
        func_0024D2C0(func_0024DD18(D_002F64A8), 0);
        func_002756A8(D_00338788[0], D_002DC244 == 0);
        func_002756A8(D_00338788[1], D_002DC244 == 1);
        func_002756A8(D_00338788[2], D_002DC244 == 2);
    }
}
