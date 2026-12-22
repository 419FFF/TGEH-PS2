#include "common.h"

void func_001D2608(u32 arg0) {
    extern void func_001D2A00(s32);
    extern u8 D_00324528[];
    u8 *p;

    if (arg0 > 0x7F) {
        arg0 = 0;
    }
    p = D_00324528;
    if (arg0 > p[0x1065]) {
        arg0 = p[0x1065];
    }
    if (p[0x1064] != arg0) {
        p[0x1064] = arg0;
        if ((u8)arg0 != 0xFF) {
            func_001D2A00(1);
        }
    }
}
