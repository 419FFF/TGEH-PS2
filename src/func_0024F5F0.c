#include "common.h"

/* identical to func_0024F5C0 (matched), with its names changed by decompdecomp */
extern int D_002DC7B8[];
extern int D_00338C14[];
void func_0027E2A8(int);
int func_0024F130();
extern int D_002DCBC0[];
extern char D_002DCBC4[], D_002DCBC5[], D_002DCBC6[], D_002DCBC7[];
extern int D_00327A98[];
extern int D_00338F10[];

typedef struct { char t; float a, b, c, d; int e; } E24;
extern E24 D_00339058[];

void func_0024F5F0(void) {
    if (D_002DC7B8[0] != 0) {
        func_0027E2A8(D_00338C14[0]);
    }
}

void func_0024F4F8(void) {
    D_002DCBC0[0] = 0;
    D_00338F10[0] = 0;
    if ((unsigned)(D_00327A98[0] - 3) < 2) {
        D_002DCBC5[0] = 1;
        D_002DCBC6[0] = 2;
        D_002DCBC7[0] = 3;
        D_002DCBC4[0] = 0;
        return;
    }
    if (D_00327A98[0] == 5) {
        D_002DCBC4[0] = -1;
        D_002DCBC7[0] = -1;
        D_002DCBC5[0] = -1;
        D_002DCBC6[0] = -1;
        return;
    }
    D_002DCBC4[0] = 10;
    D_002DCBC5[0] = 11;
    D_002DCBC6[0] = 12;
    D_002DCBC7[0] = 13;
}

void func_0024F8E0(int i, float *v, char t, int e) {
    E24 *p = &D_00339058[i];
    p->a = v[0];
    p->b = v[1];
    p->c = v[2];
    p->d = v[3];
    p->t = t;
    p->e = e;
}

void func_0024F198(char *p) {
    float f = *(float *)(p + 0x11C);
    if (func_0024F130()) {
        f += 25.0f;
        *(float *)(p + 0x11C) = f;
        if (f > 1.0f) *(float *)(p + 0x11C) = 1.0f;
    } else {
        f -= 25.0f;
        *(float *)(p + 0x11C) = f;
        if (f < 0.0f) *(float *)(p + 0x11C) = 0.0f;
    }
}
