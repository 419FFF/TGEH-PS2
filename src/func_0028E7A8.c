#include "common.h"

float sqrtf(float);
float func_0028B798(float, float);

void func_0028E7A8(float *out, float *m) {
    float len = sqrtf(m[0] * m[0] + m[4] * m[4]);
    if (len > 0.000016f) {
        out[0] = func_0028B798(-m[9], m[10]);
        out[1] = func_0028B798(m[8], len);
        out[2] = func_0028B798(-m[4], m[0]);
    } else {
        out[0] = func_0028B798(m[6], m[5]);
        out[1] = func_0028B798(m[8], len);
        out[2] = 0.0f;
    }
}
