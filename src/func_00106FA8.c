#include "common.h"

extern s32 D_0031BF2C[];
extern void func_00145970(s32, s32);
extern void func_0026E310(void *);

void func_00106FA8(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x3C));
    func_0026E310(p);
}
