#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4W;
typedef struct { Vec4W row[4]; } MtxW;
typedef struct { s32 frame; s32 end; f32 speed; } AnimInfo;
typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0x64 - 0x30];
    u8 anim[0x98 - 0x64];
    void *skel;
} WitchObj;
typedef struct {
    u32 state;
    s32 unk4;
    u8 unk8[0x270 - 8];
    f32 timer;
    u8 pad274[0x280 - 0x274];
    s32 thrown;
    u8 pad284[0x290 - 0x284];
    MtxW mtx;
    s32 unk2D0;
    u8 pad2D4[0x5C0 - 0x2D4];
    s32 released;
    f32 throwFrame;
    s32 bone0;
    s32 bone1;
} WitchState;
typedef struct { u8 pad0[0x2C]; void *model; } PlayerW;

extern WitchState D_00337EC0;
extern MtxW D_003384E0;
extern MtxW D_00338520;
extern f32 D_002DAB30, D_002DC214, D_002DC218, D_002DC21C, D_002DC220;
extern char D_002F5D50[], D_002F5DC8[], D_002F5DE0[], D_002F5E00[], D_002F5E10[];
void func_00153D08(void *, void *);
WitchObj *func_001C8008(const char *);
AnimInfo *func_001C8248(void *, const char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
f32 func_001CE968(void *);
s32 func_001CE9C8(void *);
void func_0022D3D8(void *);
void func_0024D2C0(void *, s32);
void *func_0024DC88(void *, const char *);
void func_00259CD8(void *, s32, MtxW *);
void func_00275280(void *, MtxW *);
f32 func_0028B798(f32, f32);
void func_0028BAC8(Vec4W *, Vec4W *, Vec4W *);
void func_0028C328(Vec4W *, f32);
void func_0028D7F8(Vec4W *, MtxW *);
extern f32 sqrtf(f32);

static inline void copyMtx(MtxW *d, MtxW *s)
{
    d->row[0].x = s->row[0].x;
    d->row[0].y = s->row[0].y;
    d->row[0].z = s->row[0].z;
    d->row[0].w = s->row[0].w;
    d->row[1].x = s->row[1].x;
    d->row[1].y = s->row[1].y;
    d->row[1].z = s->row[1].z;
    d->row[1].w = s->row[1].w;
    d->row[2].x = s->row[2].x;
    d->row[2].y = s->row[2].y;
    d->row[2].z = s->row[2].z;
    d->row[2].w = s->row[2].w;
    d->row[3].x = s->row[3].x;
    d->row[3].y = s->row[3].y;
    d->row[3].z = s->row[3].z;
    d->row[3].w = s->row[3].w;
}

static inline void setPos(Vec4W *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_0022DF68(void)
{
    MtxW bone;
    Vec4W pos;
    MtxW world;
    WitchObj *witch;
    AnimInfo *anim;
    WitchState *w;
    f32 dx, dz;

    witch = func_001C8008(D_002F5D50);
    w = &D_00337EC0;
    func_00275280(((PlayerW *)D_0031BEB4.unk0)->model, &D_003384E0);
    func_00275280(witch->model, &D_00338520);
    func_00259CD8(witch->skel, w->bone1, &bone);
    pos.x = bone.row[3].x;
    pos.y = bone.row[3].y;
    pos.z = bone.row[3].z;
    pos.w = bone.row[3].w;
    func_00275280(witch->model, &world);
    func_0028D7F8(&pos, &world);
    D_002DC218 = func_0028B798(D_00338520.row[2].x, D_00338520.row[2].z);
    D_002DC21C = func_0028B798(D_003384E0.row[3].x - pos.x, D_003384E0.row[3].z - pos.z);
    dx = D_003384E0.row[3].x - D_00338520.row[3].x;
    dz = D_003384E0.row[3].z - D_00338520.row[3].z;
    D_002DC220 = sqrtf(dx * dx + dz * dz);
    switch (D_00337EC0.state) {
    case 0:
        func_00153D08(witch, w->unk8);
        break;
    case 1:
        w->state = 2;
        anim = func_001C8248(witch, D_002F5DC8, 0);
        func_001CE8E0(witch->anim, 2, anim->frame, anim->end, anim->speed, 0.2f);
        w->timer = 0.0f;
        D_002DC214 = 0.0f;
        break;
    case 2:
        if (!w->thrown)
            func_0022D3D8(witch);
        w->timer += D_002DAB30;
        if (w->timer > 0.0f && !w->thrown &&
            D_002DC220 > 200.0f && D_002DC220 < 1500.0f &&
            D_002DC21C > -0.8f && D_002DC21C < 2.0f &&
            D_002DC214 > 0.5f) {
            D_002DC214 = 0.0f;
            w->state = 3;
        }
        break;
    case 3:
        anim = func_001C8248(witch, D_002F5DE0, 0);
        func_001CE8E0(witch->anim, 1, anim->frame, anim->end, anim->speed, 0.2f);
        w->throwFrame = *(f32 *)func_001C8248(witch, D_002F5E00, 0);
        w->released = 0;
        w->state = 4;
        break;
    case 4: {
        f32 frame;
        D_002DC214 = 0.0f;
        frame = func_001CE968(witch->anim);
        if (!w->released && frame >= w->throwFrame) {
            MtxW hand;
            MtxW head;
            Vec4W mid;
            MtxW m;
            w->unk2D0 = 0;
            w->thrown = 1;
            func_00259CD8(witch->skel, w->bone0, &hand);
            func_00259CD8(witch->skel, w->bone1, &head);
            func_0028BAC8(&mid, &head.row[3], &head.row[3]);
            func_0028C328(&mid, 0.5f);
            func_00275280(witch->model, &m);
            copyMtx(&w->mtx, &m);
            func_0028D7F8(&mid, &m);
            setPos(&w->mtx.row[3], mid.x, mid.y, mid.z);
            w->released = 1;
            func_0024D2C0(func_0024DC88(witch, D_002F5E10), 0);
        }
        if (!func_001CE9C8(witch->anim)) {
            anim = func_001C8248(witch, D_002F5DC8, 0);
            func_001CE8E0(witch->anim, 2, anim->frame, anim->end, anim->speed, 0.2f);
            w->timer = 0.0f;
            w->state = 2;
        }
        break;
    }
    }
}
