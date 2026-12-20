#include "common.h"

extern s32 D_0031BF20[];
extern char D_002F1C70[], D_002F20D0[], D_002F20E0[], D_002F20F0[], D_002F2230[], D_002F2290[], D_002F22A0[];
extern s32 D_00328C14[], D_00320058[], D_0031BF58[], D_00328DDC[];
extern char D_00328D70[];
extern void func_001F3418(s32);
extern void func_001F48D8(s32);
extern s32 func_001C8008(char *);
extern s32 func_001C8758(s32, char *);
extern s32 func_00275660(s32, char *, s32);
extern void func_002756A8(s32, s32);
extern void func_0026D990(s32);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_0026D9D0(void);
extern void func_00275280(s32, char *);

void func_001F6818(void) {
    if (D_0031BF20[0] != 2) func_001F3418(0);
}

void func_001F6848(void) {
    func_001F48D8(0);
    func_001C8008(D_002F1C70);
    **(s32 **)(D_00328C14[0] + 0x110) = 0x11;
}

void func_001F6768(void) {
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20D0, 0x18), 1);
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20E0, 0x18), 1);
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20F0, 0x18), 0);
}

void func_001F6B50(void) {
    s32 o = func_001C8008(D_002F2230);
    s32 p;
    D_00328DDC[0] = o;
    func_0026D990(D_0031BF58[0]);
    *(s32 *)(o + 0x110) = func_0026DD50(0x310, 1, 1);
    func_0026D9D0();
    p = *(s32 *)(o + 0x110);
    *(s32 *)p = 0;
    func_00275280(*(s32 *)(o + 0x2C), D_00328D70);
    *(s32 *)(p + 0x2DC) = func_001C8758(D_00320058[0], D_002F2290) + 4;
    *(s32 *)(p + 0x2E0) = func_001C8758(D_00320058[0], D_002F22A0) + 4;
}
