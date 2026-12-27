#include "common.h"

typedef struct {
    u8 name[0x105C];
    u8 unk105C;
    s8 unk105D;
    s8 unk105E;
    u8 unk105F;
    u16 unk1060;
    s8 unk1062;
    s8 unk1063;
    s32 unk1064[2];
} Save17E;
typedef struct { s16 a; s16 b; u8 pad[2]; u8 unk6; } Cfg17E;

extern Save17E *D_00327BB8;
extern Save17E D_00324528;
extern Cfg17E D_00327AA0;
extern s32 D_002DA2DC, D_002DA2F0, D_002DA2F4;
extern char D_002EB248[], D_002EB250[], D_002EB700[], D_002EB708[];
extern s32 D_0030D034, D_0030D038, D_0030D03C, D_0030D104, D_0030D108, D_0030D10C, D_0030D244, D_0030D29C;
extern char *D_0030D290;
extern s32 D_00327A90, D_00327A94;

extern s32 func_00178878(void);
extern void func_00179EC8(char *, char *, char *, s32, s32);
extern void func_00179EE8(void);
extern void func_0017BB98(char *, char *);
extern void func_0017DDC8(s32);
extern void func_001C9910(Save17E *);
extern char *func_001E1720(char *);
extern void func_001E2B78(s32, s32);
extern void func_001E2BE8(s32);
extern void func_001E2D20(s32);
extern void func_0024DFE0(s32);
extern void func_002693B0(s32);
extern void func_002693D0(f32, f32, f32, f32);
extern void func_00269420(f32, f32, f32, f32);
extern void func_00269448(s32, s32, s32, s32);
extern void func_00269470(s32, s32);
extern void func_002695A8(f32);
extern void func_002695B8(f32);
extern void func_002695D0(f32, f32);
extern void func_00283618(void);
extern s32 func_002C6228(char *, const char *, ...);
extern char *strcpy(char *, const char *);

void func_0017ED30(s32 arg0) {
    char name[0x80];
    char title[0x200];

    if (arg0 == -1) {
        func_002C6228(name, D_002EB700, D_00327BB8[D_0030D29C].name);
        func_0017BB98(D_0030D290 + 0xC, name);
        D_002DA2DC = 1;
        D_002DA2F4 = 0;
        if (D_00327BB8->unk1062 != (u8)D_00327AA0.a || D_00327BB8->unk1063 != (u8)D_00327AA0.b
            || D_00327BB8->unk1060 != D_00324528.unk1060
            || D_00327BB8->unk105D != D_00324528.unk105D
            || D_00327BB8->unk105E != D_00324528.unk105E) {
            D_0030D034 = 1;
        } else {
            D_0030D034 = 0;
        }
        D_0030D03C = 0;
        D_0030D038 = 0;
    }
    if (D_002DA2F4 > 1 && arg0 == -3) {
        if (D_002DA2F4 > 5) {
            s32 result = func_00178878();

            if (result == 0xB) {
                if (D_0030D03C != 0) {
                    func_001E2B78(D_0030D29C, 1);
                    func_001E2D20(3);
                    D_002DA2F4 = 2;
                    D_0030D03C = 0;
                } else {
                    D_00327A94 = D_00327BB8[D_0030D29C].unk105C;
                }
            } else if (result == 7) {
                D_0030D03C = 1;
            } else if (result == 3 || result == 4) {
                func_0017DDC8(2);
                D_0030D244 = 0xE;
                D_0030D104 = 0;
                D_002DA2F4 = 0;
            }
        } else {
            D_002DA2F4++;
        }
    }
    if (arg0 == -2 && D_002DA2F4 == 1 && D_00327AA0.unk6 != 0) {
        func_00179EE8();
        func_00283618();
        func_002693D0(130.0f, 110.0f, 380.0f, 260.0f);
        func_002693B0(D_00327A90);
        func_00269448(0, 1, 1, 0);
        func_00269470(4, 5);
        func_002695A8(0.75f);
        func_002695B8(0.75f);
        func_002695D0(1.5f, 1.5f);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        strcpy(title, func_001E1720(D_002EB708));
        func_00179EC8(title, func_001E1720(D_002EB248), func_001E1720(D_002EB250), 0, D_0030D038);
        func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
    }
    if (arg0 != -1 && arg0 != -2 && arg0 != -3) {
        if (arg0 & 4) {
            if (D_002DA2F4 == 0) {
                func_0024DFE0(D_0030D108);
                func_0024DFE0(D_0030D10C);
                D_002DA2F4 = 1;
                if (D_0030D034 == 0 || D_00327AA0.unk6 == 0) {
                    func_001E2BE8(D_0030D29C);
                    func_001C9910(&D_00327BB8[D_0030D29C]);
                    D_002DA2F4 = 2;
                } else {
                    D_002DA2F0 = 1;
                }
            } else {
                if (D_0030D034 != 0) {
                    if (D_0030D038 == 1) {
                        func_001E2BE8(D_0030D29C);
                        func_001C9910(&D_00327BB8[D_0030D29C]);
                        D_002DA2F4 = 2;
                        D_00327AA0.unk6 = 0;
                    } else {
                        s8 a, b, d, e;
                        u16 c;

                        func_001E2B78(D_0030D29C, 1);
                        a = D_00324528.unk1062;
                        b = D_00324528.unk1063;
                        c = D_00324528.unk1060;
                        d = D_00324528.unk105D;
                        e = D_00324528.unk105E;
                        func_001C9910(&D_00327BB8[D_0030D29C]);
                        D_00327AA0.a = a;
                        D_00324528.unk1060 = c;
                        D_00324528.unk105D = d;
                        D_00324528.unk1063 = b;
                        D_00327AA0.b = b;
                        D_00324528.unk1062 = a;
                        D_00324528.unk105E = e;
                        D_0030D104 = 0x12;
                        func_001E2D20(3);
                        D_00327AA0.unk6 = 0;
                        D_002DA2F4 = 2;
                    }
                }
                D_002DA2F0 = 0;
            }
        } else if (arg0 & 2) {
            D_00327AA0.unk6 = 0;
            func_0017DDC8(2);
        } else if ((arg0 & 0x40) && D_0030D038 != 0) {
            D_0030D038--;
        } else if ((arg0 & 0x80) && D_0030D038 == 0) {
            D_0030D038 = 1;
        }
    }
}
