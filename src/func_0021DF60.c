#include "common.h"

typedef struct {
    char pad0[0x10];
    f32 v10[4];
    f32 v20[4];
    f32 v30[4];
    char pad40[0x50];
    f32 fov;
} S_cam;
typedef struct {
    char pad0[0x120];
    f32 fov;
    char pad124[0x200];
    f32 unk324;
} S_a;
extern char D_003326C0[];
f32 func_0028C0A0(f32 *);
void func_0028DDA0(f32 *, f32);
void func_0028DE50(void *, f32);

static inline f32 fov_step(S_a *a) {
    f32 d = (a->unk324 * 40.0f + 30.0f) - a->fov;
    if (d > 0.0f) {
        if (d > 0.75f) d = 0.75f;
    } else {
        d = a->fov * (0.98f - 1.0f);
    }
    return d;
}

void func_0021DF60(void) {
    char *base = D_003326C0;
    S_cam *cam;
    f32 v;

    v = *(f32 *)(base + 0x1C0) + fov_step((S_a *)(base + 0xA0));
    if (v > 70.0f) {
        v = 70.0f;
    } else if (v < 30.0f) {
        v = 30.0f;
    }
    *(f32 *)(base + 0x1C0) = *(f32 *)(base + 0x260) = v;
    cam = (S_cam *)(base + 0x130);
    func_0028DDA0(cam->v10, cam->fov / 57.295776f);
    func_0028C0A0(cam->v10);
    func_0028C0A0(cam->v30);
    cam->v10[0] *= 0.5f;
    cam->v10[1] *= 0.5f;
    cam->v10[2] *= 0.5f;
    cam->v30[0] *= 0.5f;
    cam->v30[1] *= 0.5f;
    cam->v30[2] *= 0.5f;
    func_0028DE50(base + 0x1E0, *(f32 *)(base + 0x260) / 57.295776f);
}
