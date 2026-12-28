#include "common.h"

typedef struct { unsigned short id; } S_a;
typedef struct { int pad; int (*f1)(S_a *); int (*f2)(S_a *); int p3[3]; } Ent;
extern Ent D_00339430[];
extern float D_00343700[];

void func_00256AA0(char *p, int b) {
    if (b != 0) {
        if (*(float *)(p + 0x24) == 0.0f && *(int *)(p + 0x10) != 0) {
            *(float *)(p + 0x24) = D_00343700[0];
        }
    } else {
        float t = *(float *)(p + 0x24);
        if (t > 0.0f && *(int *)(p + 0x10) != 0) {
            float v = D_00343700[0] - t;
            *(float *)(p + 0x24) = 0.0f;
            *(float *)(p + 0x20) = *(float *)(p + 0x20) + v;
        }
    }
}

int func_00256900(S_a *a) {
    if (D_00339430[a->id].f1 == 0) return 0;
    return D_00339430[a->id].f1(a);
}

int func_002568B0(S_a *a) {
    if (D_00339430[a->id].f2 == 0) return 0;
    return D_00339430[a->id].f2(a);
}
