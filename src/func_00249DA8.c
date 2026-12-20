#include "common.h"

extern int D_002DC7AC[];
extern float D_002DC7D0[], D_002DC7C4[], D_002DC7C8[], D_002DC7CC[];
float func_00249E20(void) {
    if (D_002DC7AC[0] != 0) return D_002DC7D0[0];
    return 0.0f;
}
void func_00249DC8(float f) {
    if (D_002DC7AC[0] != 0) {
        if (f < 0.0f) f = 0.0f;
        if (f > 1.0f) f = 1.0f;
        D_002DC7D0[0] = f;
    }
}
void func_00249DA8(float f) {
    if (D_002DC7AC[0] != 0) D_002DC7C4[0] = f;
}
void func_00249D70(float f) {
    if (D_002DC7AC[0] != 0) {
        D_002DC7C8[0] = f;
        D_002DC7CC[0] = f * 0.6f;
    }
}
