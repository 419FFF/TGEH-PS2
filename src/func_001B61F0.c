#include "common.h"

typedef struct { f32 x, y, z; } Vec3_1B61F0;
typedef struct { f32 x, y, z, w; } Vec4_1B61F0;
typedef struct { u8 pad0[0x20]; f32 life; u8 pad24[0x34]; } Particle_1B61F0;
typedef struct { s32 unk0; s32 active; f32 timer; f32 height; Vec3_1B61F0 last; } Work_1B61F0;
typedef struct {
    u8 pad0[0x54];
    u8 emitter[0x108];
    u32 count;
    Particle_1B61F0 *particles;
    u8 pad164[0x18];
    Work_1B61F0 *work;
} Obj_1B61F0;
typedef struct { u8 pad0[0x30]; Vec3_1B61F0 pos; } Place_1B61F0;
typedef struct { u8 pad0[0x110]; s32 *mode; } Player_1B61F0;
#define PLAYER ((Player_1B61F0 *)D_0031BEB4.unk0)

extern s8 D_00319CE8;
extern f32 func_001BD2B0(Vec3_1B61F0 *, s32 *, s32);
extern s32 func_001BF1F0(s32);
extern void func_0028C0A0(Vec4_1B61F0 *);
extern void func_0025E7B0(void *, f32);
extern void func_001B00B0(Vec4_1B61F0 *);
extern void func_002756A8(s32, s32);

void func_001B61F0(Obj_1B61F0 *obj, s32 model, Place_1B61F0 *place)
{
    Work_1B61F0 *work = obj->work;
    Vec4_1B61F0 drift;
    Vec4_1B61F0 spawn;
    s32 hit;
    s32 spawning = 0;
    f32 ground = func_001BD2B0(&place->pos, &hit, 0);
    u32 i;

    if (PLAYER->mode != 0
        && (*PLAYER->mode == 0x10 || *PLAYER->mode == 0x11 || *PLAYER->mode == 0x12
            || *PLAYER->mode == 0x13 || *PLAYER->mode == 0x17 || *PLAYER->mode == 0x16)) {
        spawning = 1;
    }
    if (hit == 0) {
        spawning = work->active;
    } else if (spawning && func_001BF1F0(hit)) {
        spawning = 0;
    }
    drift.x = place->pos.x - work->last.x;
    drift.y = 0.0f;
    drift.z = place->pos.z - work->last.z;
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        func_0028C0A0(&drift);
    }
    spawn.x = place->pos.x;
    spawn.y = place->pos.y + ground;
    spawn.z = place->pos.z;
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        spawn.x += drift.x * 150.0f;
        spawn.z += drift.z * 150.0f;
    }
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        spawn.x -= drift.x * 50.0f;
        spawn.z -= drift.z * 50.0f;
    }
    if (work->timer > 0.0f) {
        work->timer -= 0.025f;
        if (work->timer < 0.0f) {
            func_0025E7B0(obj->emitter, 100000.0f);
            work->timer = 0.0f;
        }
    } else if (!work->active && spawning) {
        func_001B00B0(&spawn);
        work->timer = 0.06f;
        work->height = place->pos.y + ground;
    } else {
        func_0025E7B0(obj->emitter, 0.0f);
    }
    work->active = spawning;
    place->pos.y = work->height;
    work->last.x = place->pos.x;
    work->last.y = place->pos.y;
    work->last.z = place->pos.z;
    for (i = 0; i < obj->count; i++) {
        if (obj->particles[i].life != 0.0f) {
            break;
        }
    }
    if (i == obj->count) {
        if (D_00319CE8 >= 20) {
            func_002756A8(model, 0);
            D_00319CE8 = 0;
            work->active = 0;
        } else {
            D_00319CE8++;
        }
    } else {
        D_00319CE8 = 0;
    }
}
