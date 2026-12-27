#include "common.h"

extern float func_0028BEE8(float*);
float func_0028C028(float* v) {
    float len = func_0028BEE8(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
    }
    return len;
}
