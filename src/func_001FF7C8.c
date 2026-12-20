#include "common.h"

/* identical to func_001F6818 (matched), with its names changed by decompdecomp */
extern s32 D_0031BF20[];
extern char D_002F2230[], D_002F2290[], D_002F22A0[];
extern s32 D_00320058[], D_0031BF58[], D_00328DDC[];
extern char D_00328D70[];
extern void func_001F9A48(void);
extern s32 func_001C8008(char *);
extern s32 func_001C8758(s32, char *);
extern void func_0026D990(s32);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_0026D9D0(void);
extern void func_00275280(s32, char *);

void func_001FF7C8(void) {
    if (D_0031BF20[0] != 2) func_001F9A48();
}

void func_001F6B50(void) {
    s32 o = func_001C8008(D_002F2230);
    s32 p, a, b;
    D_00328DDC[0] = o;
    func_0026D990(D_0031BF58[0]);
    *(s32 *)(o + 0x110) = func_0026DD50(0x310, 1, 1);
    func_0026D9D0();
    p = *(s32 *)(o + 0x110);
    *(s32 *)p = 0;
    func_00275280(*(s32 *)(o + 0x2C), D_00328D70);
    a = func_001C8758(D_00320058[0], D_002F2290);
    *(s32 *)(p + 0x2DC) = a + 4;
    b = func_001C8758(D_00320058[0], D_002F22A0);
    *(s32 *)(p + 0x2E0) = b + 4;
}
