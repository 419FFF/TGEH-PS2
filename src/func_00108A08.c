#include "common.h"

extern s32 D_0031BF2C[];
extern void func_00145970(s32, s32);
extern void func_001CDCC8(s32);
extern void func_0026E310(void *);

void func_00108A08(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x26C));
    func_001CDCC8(*(s32 *)(p + 0x268));
    func_0026E310(p);
}
