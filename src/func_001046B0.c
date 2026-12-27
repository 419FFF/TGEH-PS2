#include "common.h"

extern s32 D_0031BF2C[];
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);
void func_001046B0(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x274));
    func_0026E310(p);
}
