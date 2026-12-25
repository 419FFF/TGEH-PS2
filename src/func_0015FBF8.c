#include "common.h"

void func_0015FBF8(float *out) {
    extern float func_0015FBC8(void);
    extern struct { float start[4]; float end[4]; } D_00301BD8;
    float t = func_0015FBC8();

    out[0] = (D_00301BD8.end[0] - D_00301BD8.start[0]) * t + D_00301BD8.start[0];
    out[1] = (D_00301BD8.end[1] - D_00301BD8.start[1]) * t + D_00301BD8.start[1];
    out[2] = (D_00301BD8.end[2] - D_00301BD8.start[2]) * t + D_00301BD8.start[2];
}
