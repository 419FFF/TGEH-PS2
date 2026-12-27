#include "common.h"

typedef struct { u8 pad0[0x320]; s32 a; s32 b; s32 pad328; s32 c; } S30A540;
extern S30A540 D_0030A540[];
extern S30A540 *D_0030A530[];
extern s32 D_002D9FE0[];

void func_0016DBB8(s32 v) {
    S30A540 *p;
    D_002D9FE0[0] = 1;
    p = D_0030A540;
    D_0030A530[0] = p;
    p->a = v;
    p->b = 0;
    p->c = D_002D9FE0[0];
}

extern s32 D_002D9FB8[], D_002D9FBC[], D_00320058[];
extern u32 D_002D9FC0[];
extern char D_002EA280[];
void func_0016CAB0(s32);
f32 *func_001C8248(s32, const char *, s32);
s32 func_0026DD50(s32, s32, s32);
u32 fptoui(f32);

void func_0016CC78(void) {
    f32 *x;

    D_002D9FBC[0] = 0;
    D_002D9FC0[0] = 0;
    D_002D9FB8[0] = 0;
    x = func_001C8248(D_00320058[0], D_002EA280, 0);
    if (x != 0) {
        D_002D9FC0[0] = fptoui(*x);
    }
    if (D_002D9FC0[0] != 0) {
        D_002D9FB8[0] = func_0026DD50(D_002D9FC0[0] * 0xC, 1, 1);
    }
    func_0016CAB0(D_00320058[0]);
}
