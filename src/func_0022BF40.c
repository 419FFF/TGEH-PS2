#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx22BF40;
typedef struct { u8 pad0[0x2C]; void *model; u8 pad30[0x68]; void *anim; } Obj22BF40;
extern Mtx22BF40 D_003019F0;
extern char D_002F5868[];
extern char D_002F5B38[];
extern char D_002F5B40[];
extern void func_00275280(void *, Mtx22BF40 *);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, Mtx22BF40 *);
extern void func_0028CBA0(Mtx22BF40 *, Mtx22BF40 *, Mtx22BF40 *);
extern Obj22BF40 *func_001C8008(char *);
extern f32 func_0028B798(f32, f32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern f32 sqrtf(f32);
extern void func_0028E6D8(Mtx22BF40 *, f32 *, f32 *, f32);

void func_0022BF40(void)
{
    f32 eye[4];
    f32 at[4];
    Mtx22BF40 joint;
    Mtx22BF40 first;
    Mtx22BF40 second;
    Mtx22BF40 out;
    Mtx22BF40 bone;
    f32 dx, dz, angle, turn, dist, radius, s, c;
    s32 id;

    func_00275280(((Obj22BF40 *)D_0031BEB4.unk0)->model, &out);
    id = func_00259C20(((Obj22BF40 *)D_0031BEB4.unk0)->anim, D_002F5B38);
    func_00259CD8(((Obj22BF40 *)D_0031BEB4.unk0)->anim, id, &bone);
    func_0028CBA0(&joint, &bone, &out);
    func_00275280(func_001C8008(D_002F5868)->model, &first);
    func_00275280(func_001C8008(D_002F5B40)->model, &second);
    eye[0] = joint.m[3][0];
    eye[1] = joint.m[3][1];
    eye[2] = joint.m[3][2];
    eye[3] = 1.0f;
    at[0] = first.m[3][0];
    at[1] = first.m[3][1];
    at[2] = first.m[3][2];
    at[3] = 1.0f;
    dx = eye[0] - at[0];
    dz = eye[2] - at[2];
    angle = func_0028B798(dx, dz);
    dist = sqrtf(dx * dx + dz * dz);
    if (dist > 10000.0f)
        dist = 10000.0f;
    turn = angle + (func_0028B798(second.m[3][0] - at[0], second.m[3][2] - at[2]) - angle) * 0.3f;
    s = func_0028AFE8(turn);
    c = func_0028B230(turn);
    radius = dist + 825.0f;
    eye[0] = at[0] + radius * s;
    eye[2] = at[2] + radius * c;
    at[1] += -300.0f;
    eye[1] += 270.0f;
    func_0028E6D8(&out, eye, at, 0.0f);
    out.m[3][0] = eye[0];
    out.m[3][1] = eye[1];
    out.m[3][2] = eye[2];
    out.m[0][3] = 0.0f;
    out.m[1][3] = 0.0f;
    out.m[2][3] = 0.0f;
    out.m[3][3] = 1.0f;
    D_003019F0 = out;
}
