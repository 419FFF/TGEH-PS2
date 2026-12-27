#include "common.h"

s8 func_002410C8(void) {
    extern s32 D_00338B70[];
    s8 r = 0;
    s32 p = D_00338B70[0];
    if (p != 0) {
        do {
            s32 d = *(s32 *)(p + 8);
            p = *(s32 *)p;
            if (*(u32 *)(d + 0x18) < *(u16 *)(*(s32 *)(d + 0x10) + 6)) {
                r = *(u8 *)(d + 0x15) | r;
            }
        } while (p != 0);
    }
    return r;
}
