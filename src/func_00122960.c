#include "common.h"

/* identical to func_00177790 (matched), with its names changed by decompdecomp */
f32 func_00122960(f32 x, f32 x0, f32 x1, f32 y0, f32 y1) {
    if (x < x0) {
        return y0;
    }
    if (x1 < x) {
        return y1;
    }
    return y0 + (y1 - y0) * (x - x0) / (x1 - x0);
}

void func_00177378(int p) {
    extern int D_00320058[];
    extern int D_002DA200[];
    extern int D_0030CF58[];
    extern int func_001C8808(int, int);
    int x = func_001C8808(D_00320058[0], p);

    D_0030CF58[D_002DA200[0]++] = x;
}

void func_00174670(int id) {
    int func_001740F0(int), func_00174098(void);
    extern char D_0030AFB8[], D_00324528[];
    char *entry;
    int bit = func_001740F0(id);
    *(int *)(D_0030AFB8 + bit * 8 + func_00174098() * 72) = 2;
    entry = D_00324528 + func_00174098() * 692;
    *(unsigned short *)(entry + 702) |= 1 << bit;
}

void func_00174500(void) {
    extern int D_0030CAB4[], D_0030CAB8[];
    void func_00174548(int, int);
    if (D_0030CAB4[0] != -1) {
        func_00174548(D_0030CAB4[0], D_0030CAB8[0]);
        D_0030CAB4[0] = -1;
    }
}
