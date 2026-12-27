#include "common.h"

extern float func_0028BF80(float*);
float func_0028C128(float* v) {
    float len = func_0028BF80(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
        v[3] *= scale;
    }
    return len;
}
