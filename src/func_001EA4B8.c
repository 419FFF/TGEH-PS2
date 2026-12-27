#include "common.h"

extern s32 D_00327E24[];
extern void func_001C8F70(s32);
extern void func_001EA0E8(s32);
extern void func_001E9EC0(void);

void func_001EA4B8(s32 arg0) {
    char *p = (char *)D_00327E20[0];
    char *q;
    *(s32 *)(p + 0x1A80) = 1;
    *(s32 *)(p + 0x1A84) = 1;
    func_001C8F70(*(s32 *)(p + 0x19F0));
    func_001EA0E8(arg0);
    q = *(char **)(p + 0x19F4);
    *(u16 *)(q + 0x20) &= 0xFFFB;
    func_001E9EC0();
    D_00327E24[0] = 0;
}
