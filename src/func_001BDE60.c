#include "common.h"

extern int *D_0031B3D0[];

void func_001BDE60(int a, int b) {
    int *base = D_0031B3D0[0];
    char *q = (char *)(a * 0x30 + (int)base[0]) + 0x1C;
    int *p = (int *)(q + b * 4);
    *p += 3;
    if (b != 0) {
        int n = b - 1;
        base[4] += 3;
        func_001BDE60(a, n);
        func_001BDE60(a, n);
        func_001BDE60(a, n);
        func_001BDE60(a, n);
    }
}
