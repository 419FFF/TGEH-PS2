#include "common.h"

extern int D_00327A98[];
extern int D_00338F10[];
extern int D_002DCBC0[];
extern char D_002DCBC4[], D_002DCBC5[], D_002DCBC6[], D_002DCBC7[];
int func_0024F130();

typedef struct { char t; float a, b, c, d; int e; } E24;
extern E24 D_00339058[];

void func_0024F4F8(void) {
    D_002DCBC0[0] = 0;
    D_00338F10[0] = 0;
    if ((unsigned)(D_00327A98[0] - 3) < 2) {
        D_002DCBC4[0] = 0;
        D_002DCBC5[0] = 1;
        D_002DCBC6[0] = 2;
        D_002DCBC7[0] = 3;
        return;
    }
    if (D_00327A98[0] == 5) {
        D_002DCBC4[0] = -1;
        D_002DCBC5[0] = -1;
        D_002DCBC6[0] = -1;
        D_002DCBC7[0] = -1;
        return;
    }
    D_002DCBC4[0] = 10;
    D_002DCBC5[0] = 11;
    D_002DCBC6[0] = 12;
    D_002DCBC7[0] = 13;
}

void func_0024F8E0(int i, float *v, char t, int e) {
    D_00339058[i].a = v[0];
    D_00339058[i].b = v[1];
    D_00339058[i].c = v[2];
    D_00339058[i].d = v[3];
    D_00339058[i].t = t;
    D_00339058[i].e = e;
}

void func_0024F198(char *p) {
    if (func_0024F130()) {
        *(float *)(p + 0x11C) += 25.0f;
        if (*(float *)(p + 0x11C) > 1.0f) *(float *)(p + 0x11C) = 1.0f;
    } else {
        *(float *)(p + 0x11C) -= 25.0f;
        if (*(float *)(p + 0x11C) < 0.0f) *(float *)(p + 0x11C) = 0.0f;
    }
}
