#include "common.h"

extern int D_0031B3B8[];
extern float D_0031B3BC[];
extern int D_0031B3C8[];
extern int D_0031B3CC[];
extern int *D_0031B3D0[];
extern int func_0026E1B0(int, int, int, int);

void func_001BD068(int a, float f) {
    D_0031B3B8[0] = a;
    D_0031B3BC[0] = f;
}

int func_001BD228(int a) {
    if ((D_0031B3CC[0] & 0x3F) == 0) {
        D_0031B3C8[0] = func_0026E1B0(D_0031B3C8[0], (D_0031B3CC[0] + 0x40) * 4, 1, 1);
    }
    ((int *)D_0031B3C8[0])[D_0031B3CC[0]] = a;
    D_0031B3CC[0]++;
    return 1;
}

void func_001BDE60(int a, int b) {
    int *p = (int *)(*(char **)D_0031B3D0[0] + a * 0x30 + 0x1C + b * 4);
    *p += 3;
    if (b != 0) {
        int n = b - 1;
        ((int *)D_0031B3D0[0])[4] += 3;
        func_001BDE60(a, n);
        func_001BDE60(a, n);
        func_001BDE60(a, n);
        func_001BDE60(a, n);
    }
}
