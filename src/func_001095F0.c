#include "common.h"

extern s32 D_0031BF2C[];
extern void *D_002D9B34[];
extern s32 D_002D9B38[];
extern s32 D_002D9B3C[];
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);

void func_00110550(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x68));
    func_001CDCC8(*(s32 *)(p + 0x264));
    func_0026E310(p);
}

void func_0010E570(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x290));
    func_001CDCC8(*(s32 *)(p + 0x284));
    func_001CDCC8(*(s32 *)(p + 0x28C));
    func_001CDCC8(*(s32 *)(p + 0x288));
    func_0026E310(p);
}

void func_001095F0(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_001CDCC8(*(s32 *)(p + 8));
    func_001CDCC8(*(s32 *)(p + 0x10));
    func_001CDCC8(*(s32 *)(p + 0xC));
    func_0026E310(p);
    if (--D_002D9B3C[0] == 0) {
        func_0026E310(D_002D9B34[0]);
        D_002D9B34[0] = 0;
        D_002D9B38[0] = 0;
    }
}
