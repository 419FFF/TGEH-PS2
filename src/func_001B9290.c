#include "common.h"

extern s32 D_0031A630[];
extern char *D_0031A634[];
extern char *func_00273E00();
extern void func_001BF108(s32);
extern void func_00262468();
extern void func_0026E310(s32);

static inline void init_1B94A8(char *p, char *arg1) {
    *(char **)(p + 0xF4) = arg1;
    *(s32 *)(p + 0xE0) = 1;
    *(s32 *)(p + 0xE4) = 1;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
}

void func_001B94A8(int unused, char *arg1) {
    init_1B94A8(func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630[0], 0x530), arg1);
}

void func_001B9290(char *p) {
    s32 x = *(s32 *)(p + 0x104);
    char *base;
    D_0031A634[0] = p;
    if (x) {
        func_0026E310(x);
        *(s32 *)(D_0031A634[0] + 0x104) = 0;
    }
    func_001BF108(*(s32 *)(D_0031A634[0] + 0xF8));
    func_0026E310(*(s32 *)(D_0031A634[0] + 0x514));
    func_0026E310(*(s32 *)(D_0031A634[0] + 0x518));
    base = D_0031A634[0];
    if (*(char **)(base + 0x508)) {
        *(u16 *)(*(char **)(base + 0x508) + 0x2A) -= 1;
        func_00262468(*(char **)(base + 0x508));
        *(s32 *)(D_0031A634[0] + 0x508) = 0;
    }
}
