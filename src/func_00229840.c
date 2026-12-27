#include "common.h"

typedef struct { u8 pad0[0x2C]; void *unk2C; u8 pad30[0x68]; s32 unk98; u8 pad9C[0x4C]; f32 pos[3]; } Obj229;
typedef struct { u8 pad[0x958]; f32 yaw; f32 pitch; s32 done; } Neck229;

extern Neck229 D_003374B0;
extern f32 D_002DAB30;
extern char D_002F58D8[];
extern void *D_0031BF58;
extern f32 *D_00346200;

void func_0016E2F8(f32 *, f32 *, s32);
s32 func_00259C20(s32, char *);
void func_00259CD8(s32, s32, f32 *);
void func_0025A528(s32, s32, f32 *);
void func_0025A6B0(s32);
void func_0026D990(void *);
void func_0026D9D0(void);
void func_00275280(void *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
void func_0028C0A0(f32 *);
void func_0028C990(f32 *);
void func_0028D5A8(f32 *, f32 *);
void func_0028D6C0(f32 *, f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_002C5700(void *, s32, s32);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline s32 ftoi229(f32 f)
{
    union { f32 f; s32 i; } u;
    s32 x, sh, m;
    u.f = f;
    x = u.i;
    sh = 0x9D - ((u32)(x & 0x7F800000) >> 23);
    if ((u32)sh >= 32) sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> sh;
    return m >> sh;
}

static inline f32 atan229(f32 x)
{
    if (x > 0.0f) {
        if (x > 1.0f) {
            return 1.5707964f - D_00346200[ftoi229(4096.0f / x + 0.5f)];
        }
        return D_00346200[ftoi229(x * 4096.0f + 0.5f)];
    }
    if (x < -1.0f) {
        return D_00346200[ftoi229(-4096.0f / x + 0.5f)] + -1.5707964f;
    }
    return -D_00346200[ftoi229(x * -4096.0f + 0.5f)];
}

void func_00229840(Obj229 *obj, s32 track)
{
    f32 actorMtx[16];
    f32 jointMtx[16];
    f32 rot[16];
    f32 dir[4];
    f32 playerMtx[16];
    f32 playerPos[4];
    f32 jointPos[4];
    f32 axis[4];
    s32 joint;
    f32 angle;

    D_003374B0.done = 1;
    func_00275280(obj->unk2C, actorMtx);
    func_0028C990(rot);
    joint = func_00259C20(obj->unk98, D_002F58D8);
    func_0026D990(D_0031BF58);
    func_0025A528(obj->unk98, joint, rot);
    func_0026D9D0();
    func_00259CD8(obj->unk98, joint, jointMtx);
    func_00275280(((Obj229 *)D_0031BEB4.unk0)->unk2C, playerMtx);
    copy3(playerPos, ((Obj229 *)D_0031BEB4.unk0)->pos);
    func_0028D7F8(playerPos, playerMtx);
    copy3(jointPos, &jointMtx[12]);
    func_0028D7F8(jointPos, actorMtx);
    func_0028BBF8(dir, playerPos, jointPos);
    func_0028C0A0(dir);
    func_0028D6C0(dir, actorMtx);
    dir[1] = 0.0f;
    func_0028C0A0(dir);
    angle = atan229(-dir[0] / dir[2]);
    if (!track) angle = 0.0f;
    if (D_003374B0.yaw < angle) {
        D_003374B0.yaw += D_002DAB30 * 0.5f;
        if (angle < D_003374B0.yaw) D_003374B0.yaw = angle;
    }
    if (angle < D_003374B0.yaw) {
        D_003374B0.yaw -= D_002DAB30 * 0.5f;
        if (D_003374B0.yaw < angle) D_003374B0.yaw = angle;
    }
    if (D_003374B0.yaw != angle) D_003374B0.done = 0;
    if (D_003374B0.yaw > 1.22173059f) D_003374B0.yaw = 1.22173059f;
    if (D_003374B0.yaw < -1.22173059f) D_003374B0.yaw = -1.22173059f;
    func_002C5700(axis, 0, sizeof(axis));
    axis[1] = 1.0f;
    axis[3] = D_003374B0.yaw;
    func_0016E2F8(rot, axis, 0);
    func_0026D990(D_0031BF58);
    func_0025A528(obj->unk98, joint, rot);
    func_0026D9D0();
    func_0028BBF8(dir, playerPos, jointPos);
    func_0028C0A0(dir);
    func_0028D6C0(dir, actorMtx);
    dir[0] = 0.0f;
    func_0028C0A0(dir);
    angle = atan229(dir[1] / dir[2]);
    if (!track) angle = 0.0f;
    if (D_003374B0.pitch < angle) {
        D_003374B0.pitch += D_002DAB30 * 0.5f;
        if (angle < D_003374B0.pitch) D_003374B0.pitch = angle;
    }
    if (angle < D_003374B0.pitch) {
        D_003374B0.pitch -= D_002DAB30 * 0.5f;
        if (D_003374B0.pitch < angle) D_003374B0.pitch = angle;
    }
    if (D_003374B0.pitch != angle) D_003374B0.done = 0;
    if (D_003374B0.pitch > 1.22173059f) D_003374B0.pitch = 1.22173059f;
    if (D_003374B0.pitch < -1.22173059f) D_003374B0.pitch = -1.22173059f;
    axis[3] = D_003374B0.pitch;
    axis[0] = 1.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
    func_0028D5A8(axis, rot);
    func_0016E2F8(rot, axis, 0);
    func_0026D990(D_0031BF58);
    func_0025A528(obj->unk98, joint, rot);
    func_0026D9D0();
    if (!track && D_003374B0.done) {
        func_0025A6B0(obj->unk98);
    }
}
