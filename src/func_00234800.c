#include "common.h"

typedef struct {
    f32 x;
    f32 pad4;
    f32 y;
    f32 padC;
    s16 w;
    s16 pad12[3];
} Button_234;
typedef struct {
    u8 pad0[0x10];
    Button_234 *buttons;
} Pad_234;
typedef struct {
    s16 music;
    s16 sound;
    s16 speech;
} Volumes_234;

extern Volumes_234 D_00327AA0;
extern s16 D_003385C8;
extern s16 D_003385CA;
extern s16 D_003385CC;
extern u32 D_002DACCC;
extern s32 D_002DC248, D_002DC474, D_002DC478;
extern char D_002F64A8[], D_002F64E0[], D_002F64F8[], D_002F6518[], D_002F6538[], D_002F6558[], D_002F6578[], D_002F6598[];
extern char D_002F65B8[], D_002F65D0[], D_002F65E8[], D_002F6600[];
extern Pad_234 *D_0031BEC4;
extern s32 D_00327A3C, D_00327A40, D_00327A4C, D_00327A54, D_00327A5C, D_00327A60, D_00327A64, D_00327A68;
extern char D_003385D0[], D_00338650[];
extern s32 D_00338748, D_0033876C, D_00338770, D_00338774;
extern s32 D_00338798[];

extern void func_00249D40(f32);
extern void func_00249D70(f32);
extern void func_00249DA8(f32);
extern void func_0024D2C0(s32, s32);
extern void func_0024DC68(s32, f32);
extern s32 func_0024DD18(char *);
extern void func_002756A8(s32, s32);
extern void func_002C6228(char *, const char *, ...);

static inline void showCursor_234(void)
{
    func_0024D2C0(func_0024DD18(D_002F64A8), 0);
    func_002756A8(D_00338798[0], D_002DC248 == 0);
    func_002756A8(D_00338798[1], D_002DC248 == 1);
    func_002756A8(D_00338798[2], D_002DC248 == 2);
}

void func_00234800(s32 save)
{
    if (save) {
        D_003385C8 = D_00327AA0.music;
        D_003385CA = D_00327AA0.speech;
        D_003385CC = D_00327AA0.sound;
        switch (D_002DACCC) {
        case 0:
            func_002C6228(D_003385D0, D_002F64F8);
            func_002C6228(D_00338650, D_002F6518);
            break;
        case 1:
            func_002C6228(D_003385D0, D_002F6538);
            func_002C6228(D_003385D0, D_002F6558);
            break;
        case 2:
            func_002C6228(D_003385D0, D_002F6578);
            func_002C6228(D_003385D0, D_002F6598);
            break;
        case 3:
            func_002C6228(D_003385D0, D_002F64F8);
            func_002C6228(D_003385D0, D_002F6518);
            break;
        case 4:
            func_002C6228(D_003385D0, D_002F64F8);
            func_002C6228(D_003385D0, D_002F6518);
            break;
        }
    }
    if (D_0031BEC4->buttons[D_00327A54].w) {
        func_0024D2C0(func_0024DD18(D_002F64E0), 0);
        D_0033876C = 0xC;
        D_00338770 = 2;
        D_00338748 = 0xD;
        D_00338774 = 0;
        D_00327AA0.music = D_003385C8;
        D_00327AA0.speech = D_003385CA;
        D_00327AA0.sound = D_003385CC;
        func_00249D40(D_00327AA0.music * 0.1f);
        func_00249DA8(D_00327AA0.speech * 0.1f);
        func_00249D70(D_00327AA0.sound * 0.1f);
    } else if (D_0031BEC4->buttons[D_00327A4C].w) {
        func_0024D2C0(func_0024DD18(D_002F65B8), 0);
        D_0033876C = 0xC;
        D_00338770 = 2;
        D_00338748 = 0xD;
        D_00338774 = 0;
    } else if (D_0031BEC4->buttons[D_00327A5C].w || D_0031BEC4->buttons[D_00327A40].w == 1) {
        if (--D_002DC248 < 0)
            D_002DC248 = 2;
        showCursor_234();
    } else if (D_0031BEC4->buttons[D_00327A60].w || D_0031BEC4->buttons[D_00327A40].w == -1) {
        if (++D_002DC248 > 2)
            D_002DC248 = 0;
        showCursor_234();
    } else {
        s32 left = 0;
        s32 right = 0;

        if (D_0031BEC4->buttons[D_00327A64].x != 0.0f || D_0031BEC4->buttons[D_00327A3C].x < -D_0031BEC4->buttons[D_00327A3C].y)
            left = 1;
        if (D_0031BEC4->buttons[D_00327A68].x != 0.0f || D_0031BEC4->buttons[D_00327A3C].x > D_0031BEC4->buttons[D_00327A3C].y)
            right = 1;
        if (!left) {
            D_002DC474 = 0;
        } else {
            if (++D_002DC474 == 5)
                D_002DC474 = 0;
        }
        if (!right) {
            D_002DC478 = 0;
        } else {
            if (++D_002DC478 == 5)
                D_002DC478 = 0;
        }
        if (D_002DC474 == 1) {
            switch (D_002DC248) {
            case 0:
                if (D_00327AA0.music > 0) {
                    D_00327AA0.music--;
                    func_00249D40(D_00327AA0.music * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F65D0), D_00327AA0.music * 0.1f * 0.6f);
                    func_0024D2C0(func_0024DD18(D_002F65D0), 0);
                }
                break;
            case 1:
                if (D_00327AA0.sound > 0) {
                    D_00327AA0.sound--;
                    func_00249D70(D_00327AA0.sound * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F65E8), D_00327AA0.sound * 0.1f);
                    func_0024D2C0(func_0024DD18(D_002F65E8), 0);
                }
                break;
            case 2:
                if (D_00327AA0.speech > 0) {
                    D_00327AA0.speech--;
                    func_00249DA8(D_00327AA0.speech * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F6600), D_00327AA0.speech * 0.1f);
                    func_0024D2C0(func_0024DD18(D_002F6600), 0);
                }
                break;
            }
        }
        if (D_002DC478 == 1) {
            switch (D_002DC248) {
            case 0:
                if (D_00327AA0.music < 10) {
                    D_00327AA0.music++;
                    func_00249D40(D_00327AA0.music * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F65D0), D_00327AA0.music * 0.1f * 0.6f);
                    func_0024D2C0(func_0024DD18(D_002F65D0), 0);
                }
                break;
            case 1:
                if (D_00327AA0.sound < 10) {
                    D_00327AA0.sound++;
                    func_00249D70(D_00327AA0.sound * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F65E8), D_00327AA0.sound * 0.1f);
                    func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                }
                break;
            case 2:
                if (D_00327AA0.speech < 10) {
                    D_00327AA0.speech++;
                    func_00249DA8(D_00327AA0.speech * 0.1f);
                    func_0024DC68(func_0024DD18(D_002F6600), D_00327AA0.speech * 0.1f);
                    func_0024D2C0(func_0024DD18(D_002F6600), 0);
                }
                break;
            }
        }
    }
}
