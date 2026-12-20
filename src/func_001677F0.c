#include "common.h"

/* identical to func_00167470 (matched), with its names changed by decompdecomp */
extern int D_002D9E28[];
extern float D_002D9E2C[];
extern int D_00301B60[];
extern float D_00301B64[];
extern float D_00309FB8[];
extern char D_002E9F40[];
extern char D_002E9F58[];
extern float D_00309FD8[];
extern char *D_00320058[];
extern void func_002C6228(char *, char *, ...);
extern int func_00275660(int, char *, int);

typedef struct { int pad[0x13]; unsigned int n; char *items; } O16A;

void func_001677F0(void) {
    D_002D9E28[0] = D_00301B60[0];
    D_002D9E2C[0] = D_00301B64[0];
}

void func_00167880(float *v, float a, float b) {
    if (v) {
        D_00309FB8[0] = v[0];
        D_00309FB8[1] = v[1];
        D_00309FB8[2] = v[2];
    } else {
        D_00309FB8[2] = 0.0f;
        D_00309FB8[0] = 0.0f;
        D_00309FB8[1] = 0.0f;
    }
    D_00309FB8[3] = a;
    D_00309FB8[6] = 1.0f;
    D_00309FB8[4] = b;
    ((int *)D_00309FB8)[5] = 0;
}

void func_00167B10(void) {
    char buf[256];
    int i = 0;
    float *p = D_00309FD8;
    do {
        if (i != 0) {
            func_002C6228(buf, D_002E9F40, i);
        } else {
            func_002C6228(buf, D_002E9F58);
        }
        i++;
        ((int *)p)[0] = func_00275660(*(int *)(D_00320058[0] + 0x2C), buf, 0);
        p[1] = 1.0f;
        ((int *)p)[2] = 0;
        p += 3;
    } while (i < 0x47);
}

void func_0016A140(O16A *o, float f) {
    unsigned int i = 0;
    int off = 0;
    if (o->n) {
        do {
            *(float *)(o->items + off + 4) = f;
            if (f > 0.0f) {
                *(float *)(o->items + off) = 1.0f / f;
            } else {
                *(int *)(o->items + off) = 0;
            }
            i++;
            off += 0x58;
        } while (i < o->n);
    }
}
