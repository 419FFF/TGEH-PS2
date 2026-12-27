#include "common.h"

typedef struct { f32 unk0; f32 time; u8 pad[8]; } Key14D620;
typedef struct { s32 count; Key14D620 *keys; } Track14D620;
typedef struct { Track14D620 *track; u8 pad[0x4C]; s32 frame; u8 pad54[0xC]; f32 speed; } Anim14D620;
typedef struct { u32 start; u32 end; } Range14D620;
typedef struct {
    u8 pad[0x58];
    Range14D620 *range;
    u8 pad5C[0x28];
    f32 blend;
    u8 pad88[0xB8];
    u8 pos[4];
    f32 time;
    u8 pad148[0x18];
    u8 rot[4];
} Ctl14D620;
typedef struct { u8 pad[0x64]; u8 anim[4]; } Obj14D620;
f32 func_001CE968(void *);
s32 func_00144250(Anim14D620 *, void *, void *);
extern f32 D_002DAB30;

s32 func_0014D620(Obj14D620 *obj, Ctl14D620 *ctl, Anim14D620 *anim)
{
    s32 result;
    f32 t;

    if (ctl->range == 0 || ((t = func_001CE968(obj->anim)) > ctl->range->start && t < ctl->range->end)) {
        result = func_00144250(anim, ctl->pos, ctl->rot);
    }
    if (ctl->blend == -1.0f) {
        s32 i = anim->frame;
        f32 target;
        f32 step;

        if (i == anim->track->count) {
            i = 0;
        }
        target = anim->track->keys[i].time;
        step = D_002DAB30 * anim->speed * 0.25f;
        if (ctl->time > target) {
            f32 next = ctl->time - step;
            if (next > target) {
                ctl->time = next;
            } else {
                ctl->time = target;
            }
        } else {
            f32 next = ctl->time + step;
            if (next < target) {
                ctl->time = next;
            } else {
                ctl->time = target;
            }
        }
    }
    return result;
}
