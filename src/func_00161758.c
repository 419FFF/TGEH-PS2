#include "common.h"

typedef struct { f32 x, y, z, w; } V4_161758 __attribute__((aligned(16)));
typedef struct { V4_161758 right, up, at, pos; } M_161758;
typedef struct Obj_161758 { u8 pad[0x2C]; void **unk2C; } Obj_161758;
typedef struct { u8 pad[0x2C]; void *unk2C; } Node_161758;
extern Node_161758 *D_00327A88;
extern Node_161758 *D_003018D8;
extern s32 D_003018D0, D_003018D4;
extern f32 D_003018E0, D_003018E4, D_00301BD4, D_00301BF0;
extern V4_161758 D_00301B30;
void func_00274298(void *, void *);
void func_00274660(void *, void *, s32);
void func_00275280(void *, M_161758 *);
void func_00274ED8(void *, M_161758 *, s32);
void func_002751D8(void *);
void func_0028C3D0(V4_161758 *, V4_161758 *, f32);
void func_0028BA78(V4_161758 *, V4_161758 *);
void func_0028E6D8(M_161758 *, V4_161758 *, V4_161758 *, f32);
f32 func_002BD000(f32);

static inline void copy_161758(V4_161758 *d, V4_161758 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void func_00161758(void) {
    M_161758 target;
    M_161758 camera;

    func_00274298(D_00327A88, *(void **)D_00327A88->unk2C);
    func_00274660(*((Obj_161758 *)D_003018D8->unk2C)->unk2C, D_00327A88, 8);
    func_00275280(D_003018D8->unk2C, &target);
    target.pos.y += 150.0f;
    func_00275280(D_00327A88, &camera);
    if (D_003018D0 == 1 || D_003018D4 == 1) {
        copy_161758(&camera.pos, &target.pos);
        func_00274ED8(D_00327A88, &camera, 0);
        func_002751D8(D_00327A88);
    } else {
        func_0028C3D0(&D_00301B30, &target.at, -D_00301BF0);
        func_0028BA78(&D_00301B30, &target.pos);
        D_00301B30.y += 300.0f;
        func_0028E6D8(&camera, &D_00301B30, &target.pos, 0.0f);
        copy_161758(&camera.pos, &D_00301B30);
        func_00274ED8(D_00327A88, &camera, 0);
    }
    copy_161758(&camera.pos, &D_00301B30);
    func_00274ED8(D_00327A88, &camera, 1);
    func_002751D8(D_00327A88);
    D_00301BD4 = 30.0f;
    D_003018E0 = 1.0f / func_002BD000(0.61086524f);
    D_003018E4 = D_003018E0 * 4.0f / 3.0f;
}
