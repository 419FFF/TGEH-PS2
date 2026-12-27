#include "common.h"

extern s32 D_0031BF2C[];
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);

void func_001127A8(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x70));
    func_0026E310(*(void **)((char *)arg0 + 0x110));
}

void func_001120C8(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x68));
    func_001CDCC8(*(s32 *)(p + 0x268));
    func_001CDCC8(*(s32 *)(p + 0x264));
    func_001CDCC8(*(s32 *)(p + 0x26C));
    func_0026E310(p);
}

void func_00113060(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x278));
    func_001CDCC8(*(s32 *)(p + 0x27C));
    func_0026E310(p);
}

void func_00111638(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x70));
    func_001CDCC8(*(s32 *)(p + 0x278));
    func_001CDCC8(*(s32 *)(p + 0x26C));
    func_001CDCC8(*(s32 *)(p + 0x27C));
    func_001CDCC8(*(s32 *)(p + 0x270));
    func_001CDCC8(*(s32 *)(p + 0x274));
    func_0026E310(p);
}
