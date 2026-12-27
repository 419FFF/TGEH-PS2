#include "common.h"

typedef struct { u8 pad0[0x320]; s32 a; s32 b; s32 pad328; s32 c; } S30A540;
extern S30A540 D_0030A540;
extern S30A540 *D_0030A530[];
extern s32 D_002D9FE0[];

void func_0016DBB8(s32 v) {
    D_0030A540.a = v;
    D_0030A540.b = 0;
    D_0030A540.c = 1;
    D_002D9FE0[0] = 1;
    D_0030A530[0] = &D_0030A540;
}
