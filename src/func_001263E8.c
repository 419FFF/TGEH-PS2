#include "common.h"

typedef struct { f32 x, y, z, w; } V4_126;
typedef struct { f32 x, y, z; } V3_126;
typedef struct { V4_126 r[3]; V3_126 pos; f32 w; } Mtx126;
typedef struct { s32 a; s32 b; f32 speed; } Prop126;
typedef struct { char pad[0x34]; s32 unk34; } Sub126;
typedef struct { char pad[0x18]; Sub126 *unk18; } Obj126;
typedef struct {
    char pad0[0xBC];
    V3_126 footL, footR;
    V3_126 stepMid;
    V3_126 clamberMid;
    V3_126 unkEC, unkF8;
    V3_126 unk104;
    V3_126 unk110;
    char pad11C[0x164 - 0x11C];
    V3_126 unk164;
    char pad170[0x1F4 - 0x170];
    s32 boneL, boneR;
    char pad1FC[0x264 - 0x1FC];
    Obj126 *unk264;
} State126;
typedef struct { char pad[0x64]; s32 anim; char pad68[0x98 - 0x68]; s32 model; char pad9C[0x110 - 0x9C]; State126 *state; } Actor126;

extern "C" {
extern Prop126 *func_001C8248(void *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE6E0(void *);
extern s32 func_00259C20(s32, char *);
extern void func_00259CD8(s32, s32, Mtx126 *);
extern void func_0028BBF8(V3_126 *, V3_126 *, V3_126 *);
extern void func_0028BAC8(V3_126 *, V3_126 *, V3_126 *);
extern void func_0028C328(V3_126 *, f32);
extern char D_002E6678[], D_002E67B0[], D_002E67D0[], D_002E67E0[], D_002E67F0[], D_002E6810[], D_002E6830[], D_002E6840[], D_002E6850[], D_002E6870[], D_002E6888[], D_002E68A0[], D_002E68B8[], D_002E68D8[], D_002E68F8[];
extern V3_126 D_003006C8;
void func_001263E8(Actor126 *actor);
}

static inline void copy126(V3_126 *d, V3_126 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_001263E8(Actor126 *actor) {
    State126 *s = actor->state;
    Prop126 *p;
    void *anim;
    s32 boneL, boneR;
    Mtx126 footL;
    Mtx126 footR;
    Mtx126 poseA;
    Mtx126 poseB;

    p = func_001C8248(actor, D_002E67B0, 0);
    anim = &actor->anim;
    func_001CE8E0(anim, 1, p->a, p->b, p->speed, 0.0f);
    boneL = func_00259C20(actor->model, D_002E67D0);
    boneR = func_00259C20(actor->model, D_002E67E0);
    func_00259CD8(actor->model, boneL, &footL);
    func_00259CD8(actor->model, boneR, &footR);
    copy126(&s->footL, &footL.pos);
    copy126(&s->footR, &footR.pos);

    p = func_001C8248(actor, D_002E67F0, 0);
    func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseA);
    func_001CE8E0(anim, 1, p->b, p->b, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseB);
    func_0028BBF8(&s->unkEC, &poseB.pos, &poseA.pos);

    p = func_001C8248(actor, D_002E6810, 0);
    func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseA);
    func_001CE8E0(anim, 1, p->b, p->b, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseB);
    func_0028BBF8(&s->unkF8, &poseB.pos, &poseA.pos);

    s->boneL = func_00259C20(actor->model, D_002E6830);
    s->boneR = func_00259C20(actor->model, D_002E6840);
    if (func_001CE6E0(s->unk264)) {
        Mtx126 handL;
        Mtx126 handR;
        p = func_001C8248(actor, D_002E6850, 0);
        func_001CE058(s->unk264, 1, p->b, p->b, p->speed, 0.0f);
        func_00259CD8(s->unk264->unk18->unk34, s->boneR, &handR);
        func_00259CD8(s->unk264->unk18->unk34, s->boneL, &handL);
        s->clamberMid.x = (handL.pos.x + handR.pos.x) * 0.5f;
        s->clamberMid.y = (handL.pos.y + handR.pos.y) * 0.5f;
        s->clamberMid.z = (handL.pos.z + handR.pos.z) * 0.5f;
    }
    {
        V3_126 mid;
        p = func_001C8248(actor, D_002E6870, 0);
        func_001CE8E0(anim, 1, p->b, p->b, p->speed, 0.0f);
        func_00259CD8(actor->model, boneL, &poseA);
        func_00259CD8(actor->model, boneR, &poseB);
        func_0028BAC8(&mid, &poseA.pos, &poseB.pos);
        func_0028C328(&mid, 0.5f);
        copy126(&s->stepMid, &mid);
        s->stepMid.z += 10.0f;

        p = func_001C8248(actor, D_002E6888, 0);
        func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
        func_00259CD8(actor->model, boneL, &footL);
        func_00259CD8(actor->model, boneR, &footR);
        func_0028BAC8(&s->unk104, &footL.pos, &footR.pos);
        func_0028C328(&s->unk104, 0.5f);

        p = func_001C8248(actor, D_002E68A0, 0);
        func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
        func_00259CD8(actor->model, 0, &poseA);
        func_001CE8E0(anim, 1, p->b, p->b, p->speed, 0.0f);
        func_00259CD8(actor->model, 0, &poseB);
        func_0028BBF8(&s->unk110, &poseB.pos, &poseA.pos);

        p = func_001C8248(actor, D_002E68B8, 0);
        if (p != 0) {
            Mtx126 hand;
            func_001CE8E0(anim, 1, p->b, p->b, p->speed, 0.0f);
            func_00259CD8(actor->model, func_00259C20(actor->model, D_002E6678), &hand);
            copy126(&D_003006C8, &hand.pos);
        }
    }
    p = func_001C8248(actor, D_002E68D8, 0);
    func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseA);
    p = func_001C8248(actor, D_002E68F8, 0);
    func_001CE8E0(anim, 1, p->a, p->a, p->speed, 0.0f);
    func_00259CD8(actor->model, 0, &poseB);
    func_0028BBF8(&s->unk164, &poseB.pos, &poseA.pos);
}
