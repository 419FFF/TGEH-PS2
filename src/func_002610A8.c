#include "common.h"

typedef struct { f32 m[16]; } Mtx261;
typedef struct { u8 pad0[0x2A]; u16 count; } Res261;
typedef struct { u8 pad0[0x28]; f32 start; f32 length; Res261 *res; } Clip261;
typedef struct Node261 { struct Node261 *next; s32 unk4; Clip261 *clip; } Node261;
typedef struct { s32 unk0; Node261 *first; s32 pad8[2]; s32 head[3]; s32 flags; } Mixer261;
typedef struct { u16 unk0; u16 unk2; s32 unk4; u8 *unk8; } Anim261;
struct Joint261;
typedef struct Model261 {
    u8 pad0[0x23];
    u8 index;
    u8 pad24[8];
    struct Joint261 *joint;
    u8 pad30[0x10];
    Mtx261 mtx[2];
    u8 padC0[0x14];
    s32 frame;
} Model261;
typedef struct Joint261 {
    Model261 *parent;
    u8 pad4[2];
    u16 flags;
    u8 pad8[0xC];
    s32 frame;
    s32 index;
    s32 pad1C;
    Mtx261 mtx[2];
} Joint261;

extern s32 D_003436F8;
extern f32 D_00343700;
extern void func_00256E38(Clip261 *, u16, s32 *);
extern void func_0025D0B0(s32, s32 *, f32 *);
extern Anim261 *func_00262A00(Res261 *, s32);
extern void func_002756A8(Model261 *, s32);
extern void func_0028C918(f32 *);
extern void func_0028C990(f32 *);
extern void func_0028CBA0(Mtx261 *, Mtx261 *, Mtx261 *);

#define ADD261(i) accum[i] += pose[i] * w;
#define MUL261(i) accum[i] *= w;

static inline void copy261(f32 *dst, f32 *src) {
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
    dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
    dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
    dst[12] = src[12]; dst[13] = src[13]; dst[14] = src[14]; dst[15] = src[15];
}

s32 func_002610A8(Mixer261 *mixer, Model261 *model) {
    s32 bones[4];
    f32 accum[16];
    f32 pose[16];
    f32 remaining;
    f32 total;
    f32 w;
    Node261 *entry;
    Joint261 *joint;
    s32 i0, i1, i2;

    func_0028C918(accum);
    remaining = 1.0f;
    accum[15] = 1.0f;
    total = 0.0f;
    for (entry = mixer->first; entry != (Node261 *)mixer->head; entry = entry->next) {
        Clip261 *clip = entry->clip;
        Anim261 *anim = func_00262A00(clip->res, 0);

        if (anim != NULL) {
            f32 f;

            func_00256E38(clip, anim->unk2, bones);
            func_0025D0B0(anim->unk4, bones, pose);
            if (clip->length < 0.0f) {
                f = -clip->length;
                if (f > remaining) {
                    f = remaining;
                }
                w = f;
                remaining -= w;
            } else {
                if (clip->length == 0.0f || entry->next == (Node261 *)mixer->head) {
                    f = 1.0f;
                } else {
                    f = (D_00343700 - clip->start) / clip->length;
                }
                if (f > 1.0f) {
                    f = 1.0f;
                }
                w = f * remaining;
                remaining *= 1.0f - f;
            }
            ADD261(0) ADD261(1) ADD261(2) ADD261(4) ADD261(5) ADD261(6)
            ADD261(8) ADD261(9) ADD261(10) ADD261(12) ADD261(13) ADD261(14)
            total += w;
            if (!(mixer->flags & 2) && entry == mixer->first) {
                if (anim->unk8[bones[0]]) {
                    func_002756A8(model, 0);
                } else {
                    func_002756A8(model, 1);
                }
            }
            clip->res->count--;
            if (remaining <= 0.0f) {
                break;
            }
        }
    }
    if (total == 0.0f) {
        func_0028C990(accum);
    } else {
        w = 1.0f / total;

        MUL261(0) MUL261(1) MUL261(2) MUL261(4) MUL261(5) MUL261(6)
        MUL261(8) MUL261(9) MUL261(10) MUL261(12) MUL261(13) MUL261(14)
    }
    joint = model->joint;
    i0 = joint->index;
    i1 = model->index;
    i2 = joint->parent->index;
    copy261(joint->mtx[i0].m, accum);
    if (mixer->flags & 1) {
        copy261(model->mtx[i1].m, accum);
    } else {
        func_0028CBA0(&model->mtx[i1], &joint->mtx[i0], &joint->parent->mtx[i2]);
    }
    i1 = 1 - i1;
    if (joint->frame == D_003436F8) {
        i0 = 1 - i0;
    }
    if (joint->parent->frame == D_003436F8) {
        i2 = 1 - i2;
    }
    copy261(joint->mtx[i0].m, accum);
    if (mixer->flags & 1) {
        copy261(model->mtx[i1].m, accum);
    } else {
        func_0028CBA0(&model->mtx[i1], &joint->mtx[i0], &joint->parent->mtx[i2]);
    }
    joint->flags &= 0xFFFE;
    return 1;
}
