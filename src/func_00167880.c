#include "common.h"

extern float D_00309FB8[];

void func_00167880(float *v, float a, float b) {
    if (v) {
        D_00309FB8[0] = v[0];
        D_00309FB8[1] = v[1];
        D_00309FB8[2] = v[2];
    } else {
        D_00309FB8[0] = D_00309FB8[2] = D_00309FB8[1] = 0.0f;
    }
    D_00309FB8[3] = a;
    D_00309FB8[6] = 1.0f;
    D_00309FB8[4] = b;
    ((int *)D_00309FB8)[5] = 0;
}
