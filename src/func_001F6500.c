#include "common.h"

extern char D_002F20C8[], D_002F20D0[], D_002F20E0[], D_002F20F0[];
extern s32 D_00320058[], D_00327A88[];
extern s32 func_0023FCD0(char *);
extern void func_001F65E0(void), func_00274298(s32, s32), func_00274660(s32, s32, s32), func_002751D8(s32);
extern s32 func_00275660(s32, char *, s32);
extern void func_002756A8(s32, s32);

void func_001F6500(void) {
    s32 p = func_0023FCD0(D_002F20C8);

    func_00274298(D_00327A88[0], **(s32 **)(D_00327A88[0] + 0x2C));
    func_00274660(*(s32 *)(p + 0xE0), D_00327A88[0], 8);
    func_001F65E0();
    func_002751D8(D_00327A88[0]);
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20D0, 0x18), 0);
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20E0, 0x18), 0);
    func_002756A8(func_00275660(*(s32 *)(D_00320058[0] + 0x2C), D_002F20F0, 0x18), 1);
}
