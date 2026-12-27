#include "common.h"

typedef struct { u8 pad[0xE4]; f32 sx; f32 sy; } Cam213480;
extern Cam213480 *D_00327A88[];
void func_00275280(Cam213480 *, f32 *);
void func_0028D120(f32 *, f32 *);
void func_0028D740(f32 *, f32 *, f32 *);

void func_00213480(f32 *point, f32 *out) {
    f32 a[16];
    f32 m[16];
    f32 v[4];
    Cam213480 *cam = D_00327A88[0];
    f32 x, y;

    func_00275280(cam, a);
    func_0028D120(m, a);
    x = cam->sx;
    y = cam->sy;
    func_0028D740(v, point, m);
    out[0] = v[0] * x * 640.0f / v[2];
    out[1] = v[1] * y * 480.0f / v[2];
}
