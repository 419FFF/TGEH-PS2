#include "common.h"

typedef struct { unsigned short id; } S_a;
typedef struct { int pad; int (*f1)(void *); int (*f2)(void *); int p3[3]; } Ent;
extern Ent D_00339430[];
extern float D_00343700;
void func_00256B40(void *, int);

void func_00256B20(void *a) {
    func_00256B40(a, 0);
}

void func_00256AA0(char *p, int b) {
    float t = *(float *)(p + 0x24);
    if (b == 0) {
        if (t > 0.0f && *(int *)(p + 0x10) != 0) {
            *(float *)(p + 0x24) = 0.0f;
            *(float *)(p + 0x20) = *(float *)(p + 0x20) + (D_00343700 - t);
        }
    } else if (t == 0.0f && *(int *)(p + 0x10) != 0) {
        *(float *)(p + 0x24) = D_00343700;
    }
}

int func_00256900(S_a *a) {
    Ent *e = &D_00339430[a->id];
    if (e->f1 == 0) return 0;
    return e->f1(a);
}

int func_002568B0(S_a *a) {
    Ent *e = &D_00339430[a->id];
    if (e->f2 == 0) return 0;
    return e->f2(a);
}
