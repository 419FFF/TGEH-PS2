#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_15E;
typedef struct { V4_15E row[3]; V4_15E pos; } M_15E;
typedef struct { char pad0[0x2C]; void *model; char pad30[4]; f32 height; char pad38[0x60]; void *anim; } Pl_15E;
typedef struct {
    s32 kind; char pad4[0xC]; char x10[0x30]; f32 x40, x44, x48; char pad4C[0x94]; char xE0[0x184];
    s32 x264; char pad268[0xD8]; s32 x340; char pad344[0x40]; s32 x384;
} Obj_15E;
typedef struct { char pad[0x110]; Obj_15E *obj; } Mgr_15E;
extern Pl_15E *D_003018D8;
extern s32 D_003018D0;
extern s32 D_003018D4;
extern void func_00275280(void *, M_15E *);
extern void func_00259CD8(void *, s32, M_15E *);
extern void func_0028D020(M_15E *, M_15E *);
extern void func_0028D510(V4_15E *, void *, void *);
extern s32 func_001CE448(s32);
extern void func_0028BA40(f32 *, V4_15E *);

void func_0015EC80(f32 *p) {
    V4_15E old;
    M_15E camera;
    M_15E joint;
    V4_15E offset;
    Obj_15E *obj;

    old.x = p[0];
    old.y = p[1];
    old.z = p[2];
    old.w = p[3];
    func_00275280(D_003018D8->model, &camera);
    func_00259CD8(D_003018D8->anim, 0, &joint);
    func_0028D020(&joint, &camera);
    p[0] = joint.pos.x;
    p[1] = joint.pos.y;
    p[2] = joint.pos.z;
    p[3] = joint.pos.w;
    obj = ((Mgr_15E *)D_0031BEB4.unk0)->obj;
    switch (obj->kind) {
    case 5:
        if (obj->x340 != 5 && obj->x340 != 6) {
            p[0] = camera.pos.x;
            p[1] = camera.pos.y + D_003018D8->height * 2.0f;
            p[2] = camera.pos.z;
            if (old.y - 20.0f < p[1]) p[1] = old.y;
        } else {
            p[0] = camera.pos.x;
            p[1] = camera.pos.y + D_003018D8->height * 2.0f;
            p[2] = camera.pos.z;
        }
        break;
    case 18:
    case 19:
        p[0] = camera.pos.x;
        p[1] = camera.pos.y + D_003018D8->height;
        p[2] = camera.pos.z;
        break;
    case 21:
    case 23:
        p[0] = old.x;
        p[1] = old.y;
        p[2] = old.z;
        break;
    case 15:
        p[1] = camera.pos.y + D_003018D8->height * 2.0f;
        func_0028D510(&offset, obj->xE0, obj->x10);
        switch (obj->x384) {
        case 2:
            p[0] = obj->x40;
            p[1] = obj->x44 + D_003018D8->height * 2.0f;
            p[2] = obj->x48;
            if (func_001CE448(obj->x264)) func_0028BA40(p, &offset);
            break;
        case 1:
            p[0] = obj->x40;
            p[1] = obj->x44 + D_003018D8->height * 2.0f;
            p[2] = obj->x48;
            if (func_001CE448(obj->x264)) func_0028BA40(p, &offset);
            break;
        }
        break;
    case 49:
        break;
    default:
        p[0] = camera.pos.x;
        p[1] = camera.pos.y + D_003018D8->height * 2.0f;
        p[2] = camera.pos.z;
        break;
    }
    if (D_003018D0 == 5 || D_003018D4 == 5) {
        p[0] = old.x;
    }
}
