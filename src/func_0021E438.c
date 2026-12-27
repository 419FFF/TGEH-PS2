#include "common.h"

extern u8 D_003326C0[];
void func_0021E398(void *, void *);
void func_0021E438(void) {
    u8 *p = D_003326C0;
    u8 *b = p + 0x550;
    u8 *a = p + 0x540;
    u32 i;

    for (i = 0; i < 5; i++) {
        func_0021E398(a, b);
        b += 0x310;
        a += 0x310;
    }
}
