#include "common.h"

extern f32 func_002BD000(f32);

void func_0028DC38(f32 m[4][4], f32 fov, f32 aspect, f32 c, f32 d) {
    f32 h = 1.0f / func_002BD000(fov * 0.5f);
    f32 t = c - d;

    m[0][0] = h / aspect;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = h;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = d / t;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = (c * d) / t;
    m[3][3] = 0.0f;
    m[2][3] = 1.0f;
}
