#include "common.h"

s32 func_00273758(void *, f32 *, f32 *, void *, s32, void *);
void func_00275280(void *, void *);
void func_0028D7F8(f32 *, void *);
void func_0028D980(f32 *, void *);
typedef struct { u8 pad[0xE4]; f32 fx; f32 fy; } Cam_207B70;
typedef struct { u8 pad[0x1D2C]; f32 x; f32 y; } Input_207B70;
extern Cam_207B70 *D_00327A88;
extern Input_207B70 D_0032AD40;

static inline void set_207B70(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

s32 func_00207B70(void *obj) {
    f32 mtx[16] __attribute__((aligned(16)));
    f32 a[4];
    f32 b[4];
    f32 mtx2[16] __attribute__((aligned(16)));
    f32 hit[4];
    f32 out[16];
    Cam_207B70 *cam = D_00327A88;
    f32 x, y;

    func_00275280(cam, mtx);
    y = (1.0f - 2.0f * (D_0032AD40.y - 0.0f) / 480.0f);
    x = (2.0f * (D_0032AD40.x - 0.0f) / 640.0f - 1.0f);
    x /= cam->fx;
    y /= cam->fy;
    a[2] = 1.0f;
    a[0] = x;
    a[1] = y;
    set_207B70(b, x * 10000.0f, y * 10000.0f, 10000.0f);
    func_0028D7F8(a, mtx);
    func_0028D7F8(b, mtx);
    func_00275280(obj, mtx2);
    func_0028D980(a, mtx2);
    func_0028D980(b, mtx2);
    return func_00273758(obj, a, b, hit, 0, out) != 0;
}
