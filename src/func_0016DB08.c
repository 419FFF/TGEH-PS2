#include "common.h"

typedef struct { u8 pad0[0x320]; s32 a; s32 b; s32 pad328; s32 c; } S30A540;
extern S30A540 D_0030A540[];
extern S30A540 *D_0030A530[];
extern s32 D_002D9FE0[];

void func_0016DBB8(s32 v) {
    D_002D9FE0[0] = 1;
    D_0030A530[0] = D_0030A540;
    D_0030A540[0].a = v;
    D_0030A540[0].b = 0;
    D_0030A540[0].c = 1;
}

extern s32 D_002DC7B4[], D_002D9FE4[], D_002D9FD4[], D_0030A528[], D_0030A52C[];
void func_0016D018(s32, s32);
void func_0016D2F0(s32);
void func_0016D848(void);

void func_0016DB08(void) {
    if (D_002DC7B4[0]) {
        if (D_002D9FE4[0]) {
            func_0016D018(D_0030A528[0], 0);
            func_0016D018(D_0030A52C[0], 0);
            if (D_002D9FD4[0]) {
                func_0016D018(D_0030A528[0], 1);
                func_0016D018(D_0030A52C[0], 1);
            }
        } else {
            func_0016D848();
            func_0016D2F0(D_0030A528[0]);
            func_0016D2F0(D_0030A52C[0]);
        }
    }
}

extern s32 D_002D9FB8[], D_002D9FBC[], D_00320058[];
extern u32 D_002D9FC0[];
extern char D_002EA280[];
void func_0016CAB0(s32);
f32 *func_001C8248(s32, const char *, s32);
s32 func_0026DD50(s32, s32, s32);

void func_0016CC78(void) {
    f32 *x;

    D_002D9FBC[0] = 0;
    D_002D9FC0[0] = 0;
    D_002D9FB8[0] = 0;
    x = func_001C8248(D_00320058[0], D_002EA280, 0);
    if (x != 0) {
        D_002D9FC0[0] = *x;
    }
    if (D_002D9FC0[0] != 0) {
        D_002D9FB8[0] = func_0026DD50(D_002D9FC0[0] * 0xC, 1, 1);
    }
    func_0016CAB0(D_00320058[0]);
}
