#include "common.h"

typedef struct { u16 x0, y0, x1, y1; } Rect_6588;
typedef struct { char p[0x2BC]; u16 held; u16 trig; } PadA_6588;
typedef struct { char p[0x2A0]; u32 f2A0; u32 f2A4; } Save_6588;
extern s32 D_003018D0, D_003018D4, D_002DACCC;
extern s16 D_00327AA0[];
extern s32 D_003387A8[];
extern s32 D_0033874C, D_00338748, D_003387C4, D_00327A8C;
extern f32 D_003387D8, D_003387E4, D_003387E8, D_003387EC;
extern Rect_6588 D_002DC528[];
extern PadA_6588 D_00324528;
extern Save_6588 D_00324548;
extern char D_002F66A0[], D_002F66A8[], D_002F66B0[], D_002F66C0[], D_002F66D0[], D_002F66E0[], D_002F66F0[], D_002F6700[], D_002F6710[];
extern char D_002F6720[], D_002F6740[], D_002F6750[], D_002F6760[], D_002F6770[], D_002F6778[], D_002F6798[], D_002F67A8[], D_002F67C8[], D_002F67E8[];
extern char D_002F6730[] __attribute__((aligned(8))), D_002F6788[] __attribute__((aligned(8))), D_002F67B8[] __attribute__((aligned(8))), D_002F67D8[] __attribute__((aligned(8))), D_002F67F8[] __attribute__((aligned(8)));
void func_0028C990(f32 *);
void func_002750E0(s32, f32 *);
void func_00283618();
void func_002780D0(s32, s32);
void func_0028AE48(void);
void func_00269420(f32, f32, f32, f32);
char *func_001E1720(char *);
void func_00231A00(f32, f32, f32, f32, f32, char *, ...);
void func_00231B30(s32, s32, f32, f32, f32, f32);
void func_00231D10(s32, f32, f32, f32, f32);
void func_00231780(void);
void func_00235B10(s32, char *);
u32 func_002C6328(char *);
u32 func_001CA358(void);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002693B0(s32);

#define r D_002DC528
#define SX(v) ((f32)((v) - 320) + 320.0f)
#define RECT(n) f32 x0 = SX(r[n].x0), x1 = SX(r[n].x1), y0 = r[n].y0, y1 = r[n].y1
#define TEXT(n, sc, key) { f32 s = sc; RECT(n); func_00231A00(x0, y0, x1, y1, s, func_001E1720(key)); }
#define TITLE(a, b, c, key) { f32 s = 1.0f; D_003387E4 = a; f32 x0 = SX(r[6].x0); f32 y0 = r[6].y0; f32 x1 = SX(r[6].x1); f32 y1 = r[6].y1; D_003387E8 = b; D_003387EC = c; func_00231A00(x0, y0, x1, y1, s, func_001E1720(key)); }
#define TEXTF(n, key) { RECT(n); func_00231A00(x0, y0, x1, y1, 0.7f, D_002F66A0, func_001E1720(key)); }
#define ICON1(id, dim, n) { RECT(n); func_00231B30(id, dim, x0, y0, x1, y1); }
#define ICON(c, id, n) if (c) ICON1(id, 0, n) else ICON1(id, 1, n)
#define BTN(id, mask, n) \
    if (D_00338748 == 0xE && D_003387C4 == id) { RECT(n); func_00231D10(id, x0, y0, x1, y1); } \
    else { ICON(func_001CA358() & mask, id, n) }
#define CREAM(a) func_00269420(0.92549020f, 0.90588236f, 0.84313726f, a)
#define TIP(k, s) __builtin_memcpy(name, s, 13); func_00235B10(k, name)
#define COL(a, b, c) D_003387E4 = a; D_003387E8 = b; D_003387EC = c

void func_00236588(void)
{
    f32 mtx[16];
    char name[16];
    u32 i;

    if (D_003018D0 == 6 || D_003018D4 == 6) return;
    for (i = 0; i < 3; i++) {
        f32 f;

        switch (i) {
        case 0: f = D_00327AA0[0]; break;
        case 1: f = D_00327AA0[1]; break;
        case 2: f = D_00327AA0[2]; break;
        }
        f /= 10.0f;
        func_0028C990(mtx);
        mtx[12] = -(f * 290.0f + -85.0f);
        func_002750E0(D_003387A8[i], mtx);
    }
    func_00283618();
    func_002780D0(D_0033874C, 0);
    func_00283618();
    func_0028AE48();

    switch (D_00338748) {
    case 2:
        func_00269420(1.0f, 0.34117648f, 0.14117648f, 1.0f);
        TEXT(0, 0.9f, D_002F66B0);
        TEXT(1, 0.9f, D_002F66C0);
        TEXT(2, 0.9f, D_002F66D0);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_00231A00(110.0f, 375.0f, 527.0f, 418.0f, 1.0f, func_001E1720(D_002F66E0));
        break;
    case 12:
        func_00269420(1.0f, 0.74509805f, 0.27450982f, 1.0f);
        TEXT(3, 0.8f, D_002F66F0);
        TEXT(4, 0.8f, D_002F6700);
        TEXT(5, 0.8f, D_002F6710);
        break;
    case 3:
        {
            u32 lvl;
            u32 len;

            CREAM(1.0f);
            TEXT(6, 1.0f, D_002F6720);
            ICON1(0xE, 0, 7);
            len = func_002C6328(func_001E1720(D_002F6730));
            lvl = (D_00324548.f2A4 >> 8) & 0x1FF;
            if (lvl < len) {
                TEXTF(8, D_002F6740);
            } else {
                TEXTF(8, D_002F6750);
            }
            {
                RECT(9);
                func_00231A00(x0, y0, x1, y1, 0.7f, D_002F66A8, lvl);
            }
            ICON(D_00324528.trig & 1, 4, 19)
            ICON(D_00324528.trig & 2, 4, 20)
            if (D_00324528.held & 4) {
                CREAM(1.0f);
            } else {
                CREAM(0.3f);
            }
            TEXT(10, 0.7f, D_002F6760);
            ICON(D_00324528.trig & 4, 4, 21)
            if (D_00324528.held & 8) {
                CREAM(1.0f);
            } else {
                CREAM(0.3f);
            }
            ICON1(0x19, 0, 23);
            {
                RECT(11);
                func_00231A00(x0, y0, x1, y1, 0.7f, D_002F6770);
            }
            ICON(D_00324528.trig & 8, 4, 22)
            ICON((D_00324548.f2A0 >> 1) & 1, 0x19, 18)
            ICON(D_00324548.f2A0 & 1, 0, 13)
            ICON((D_00324548.f2A4 >> 3) & 1, 1, 14)
            ICON((D_00324548.f2A4 >> 2) & 1, 2, 15)
            ICON((D_00324548.f2A4 >> 1) & 1, 3, 16)
            ICON(D_00324528.trig & 0x80, 0xF, 17)
        }
        break;
    case 4:
        TITLE(1.0f, 0.97254902f, 0.36078432f, D_002F6778);
        TIP(1, D_002F6788);
        ICON1(0xD, 0, 24);
        break;
    case 5:
        TITLE(0.55294120f, 0.77647060f, 0.24705882f, D_002F6798);
        TIP(2, D_002F6730);
        ICON1(0x18, 0, 27);
        break;
    case 6:
        TITLE(0.91372550f, 0.90196080f, 0.89803922f, D_002F67A8);
        TIP(3, D_002F67B8);
        ICON1(0x17, 0, 28);
        break;
    case 7:
        COL(0.35294119f, 0.82352942f, 0.38039216f);
        if (D_002DACCC == 3) {
            TEXT(6, 0.9f, D_002F67C8);
        } else {
            TEXT(6, 1.0f, D_002F67C8);
        }
        TIP(4, D_002F67D8);
        ICON1(0x10, 0, 29);
        break;
    case 8:
        TITLE(0.0f, 0.74901962f, 0.95294118f, D_002F67E8);
        TIP(5, D_002F67F8);
        ICON1(0x14, 0, 29);
        break;
    case 9:
    case 14:
        func_00231780();
        func_00269420(0.57647060f, 0.33333334f, 0.73725492f, D_003387D8);
        ICON1(7, 0, 31);
        ICON(func_001CA358() & 0x10, 6, 32)
        ICON(func_001CA358() & 0x20, 8, 33)
        BTN(0xC, 0x200, 34)
        BTN(0xA, 0x80, 35)
        BTN(0x13, 0x100, 36)
        BTN(0xB, 0x40, 37)
        BTN(0x12, 8, 38)
        BTN(0x11, 1, 39)
        BTN(0x16, 2, 40)
        BTN(0x15, 4, 43)
        break;
    }
    func_002695A8(1.0f);
    func_002695B8(1.0f);
    func_002693B0(D_00327A8C);
}
