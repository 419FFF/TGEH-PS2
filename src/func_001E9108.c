#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx_1E9108;
typedef struct { f32 x, y, z, w; } Vec_1E9108;
typedef struct { char pad[0x2C]; void *node; } Obj_1E9108;
Obj_1E9108 *func_001C8008(char *);
void func_00275280(void *, Mtx_1E9108 *);
f32 func_0028B798(f32, f32);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
void func_0028E6D8(Mtx_1E9108 *, Vec_1E9108 *, Vec_1E9108 *, f32);
extern f32 D_002DADE8[];
extern f32 D_002DADEC[];
extern char D_002F10D0[];
extern Mtx_1E9108 D_00301930;
extern f32 D_00327EC8[];

void func_001E9108(void)
{
    Vec_1E9108 eye, at;
    Mtx_1E9108 player, target, view;
    f32 dx, dz, c, s;

    func_00275280(((Obj_1E9108 *)D_0031BEB4.unk0)->node, &player);
    func_00275280(func_001C8008(D_002F10D0)->node, &target);
    eye.x = target.m[12];
    eye.y = target.m[13] + D_002DADE8[0];
    eye.z = target.m[14];
    eye.w = 1.0f;
    at.x = player.m[12];
    at.y = player.m[13];
    at.z = player.m[14];
    at.w = 1.0f;
    dx = target.m[12] - player.m[12];
    dz = target.m[14] - player.m[14];
    D_00327EC8[0] = func_0028B798(dx, dz);
    c = func_0028AFE8(D_00327EC8[0]);
    s = func_0028B230(D_00327EC8[0]);
    eye.x += c * D_002DADEC[0];
    eye.z += s * D_002DADEC[0];
    func_0028E6D8(&view, &eye, &at, 0.0f);
    view.m[12] = eye.x;
    view.m[13] = eye.y;
    view.m[14] = eye.z;
    view.m[3] = 0.0f;
    view.m[7] = 0.0f;
    view.m[11] = 0.0f;
    view.m[15] = 1.0f;
    D_00301930 = view;
}
