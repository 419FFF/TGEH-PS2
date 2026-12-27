#include "common.h"

typedef struct { s32 count; char *snd[4]; } SfxEntry_1774F0;
extern SfxEntry_1774F0 D_0030CD30[];
extern s32 D_0030CF4C[];
extern s32 D_0030CF50;
extern u32 D_0031BED8[];
extern s32 D_0031BF58[];
extern char *D_00338B10[];
s32 func_00249F70(void);
s32 func_00194D90(void);
void func_002756A8(s32, s32);
s32 func_001773C8(void);
void func_002A5880(s32);
s32 func_001C5C10(s32, s32);
s32 func_00262A00(char *, s32);
void func_0026D990(s32);
s32 func_002A57B8(s32, f32);
void func_0026D9D0(void);
void func_00275280(s32, f32 *);
void func_002A6948(s32, f32 *);
void func_002A6978(s32, f32 *);
void func_002A6918(s32, f32 *);
void func_002A69A8(s32, f32, f32);
void func_002A69C0(s32, f32);
void func_002A6D28(s32, s32);
void func_002A6798(s32, s32);

void func_001774F0(void) {
    f32 m[16];
    f32 vel[4];
    char *obj;
    char *o;
    char *game;
    u32 state;
    f32 volume;
    s32 snd;

    if (func_00249F70() != 0) {
        obj = *(char **)((char *)D_0031BEB4.unk0 + 0x110);
        if (func_00194D90() == 0) {
            switch (D_0031BED8[0xF]) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
            case 10:
            case 12:
            case 13:
            case 14:
            case 0x200:
                o = *(char **)(obj + 0x260);
                if (o != 0) {
                    func_002756A8(*(s32 *)(o + 0x2C), 1);
                }
                break;
            }
        }
        state = D_0031BED8[0xF];
        if (func_001773C8() != 0) {
            state = 0x1A;
        }
        if (state > 0 && state < 0x1B && D_0030CD30[state].count != 0) {
            if (D_0030CF4C[0] != 0) {
                func_002A5880(D_0030CF4C[0]);
            }
            volume = 1.0f;
            D_0030CF50 = func_001C5C10(D_0030CD30[state].count, D_0030CF50);
            snd = func_00262A00(D_0030CD30[state].snd[D_0030CF50], 0);
            func_0026D990(D_0031BF58[0]);
            D_0030CF4C[0] = func_002A57B8(snd, volume);
            func_0026D9D0();
            game = (char *)D_0031BEB4.unk0;
            --*(u16 *)(D_0030CD30[state].snd[D_0030CF50] + 0x2A);
            func_00275280(*(s32 *)(game + 0x2C), m);
            vel[0] = 0.0f;
            vel[1] = 0.0f;
            vel[2] = 0.0f;
            vel[3] = 0.0f;
            if (*(s32 *)((char *)D_0031BEB4.unk0 + 0x114) == 1) {
                volume = 0.4f;
            } else if (*(s32 *)((char *)D_0031BEB4.unk0 + 0x114) == 2) {
                volume = 0.75f;
            }
            func_002A6948(D_0030CF4C[0], &m[12]);
            func_002A6978(D_0030CF4C[0], vel);
            func_002A6918(D_0030CF4C[0], &m[8]);
            func_002A69A8(D_0030CF4C[0], 1000.0f, 10000.0f);
            func_002A69C0(D_0030CF4C[0], volume);
            if (*(f32 *)(D_00338B10[0] + 0x330) != 0.0f) {
                func_002A6D28(D_0030CF4C[0], 1);
            } else {
                func_002A6D28(D_0030CF4C[0], 0);
            }
            func_002A6798(D_0030CF4C[0], 0);
        }
    }
}
