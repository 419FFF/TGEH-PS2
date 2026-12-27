#include "common.h"

extern char D_003326C0[];
void func_002130C0(void *);

void func_0021F208(void) {
    signed char i;
    char *base = D_003326C0;
    func_002130C0(base + 0xA0);
    func_002130C0(base + 0x130);
    func_002130C0(base + 0x1D0);
    func_002130C0(base + 0x270);
    for (i = 0; i < 5; i++) {
        func_002130C0(base + (0x540 + i * 0x310));
    }
}
