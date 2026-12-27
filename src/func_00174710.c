#include "common.h"

void func_00174710(char *obj) {
    s32 func_0027C4A0(char *, s32);
    s32 func_00275660(s32, char *, s32);
    extern s32 D_0030CCB4[];
    extern char D_002EA380[];
    extern char D_002EA390[];
    extern char D_002EA3A0[];
    extern char D_002EA3B0[];
    extern s32 D_0030CAC0[100];
    extern u8 D_0030CC50[100];

    if (D_0030CCB4[0] != 100) {
        if (!func_0027C4A0(D_002EA380, *(s32 *)(obj + 0xC)) || !func_0027C4A0(D_002EA390, *(s32 *)(obj + 0xC)) ||
            !func_0027C4A0(D_002EA3A0, *(s32 *)(obj + 0xC))) {
            D_0030CAC0[D_0030CCB4[0]] = func_00275660(*(s32 *)(obj + 0x2C), D_002EA3B0, 0);
            D_0030CC50[D_0030CCB4[0]] = 2;
            D_0030CCB4[0]++;
        } else {
            D_0030CAC0[D_0030CCB4[0]] = *(s32 *)(obj + 0x2C);
            D_0030CC50[D_0030CCB4[0]] = 0;
            D_0030CCB4[0]++;
        }
    }
}
