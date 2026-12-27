#include "common.h"

typedef struct { s32 count; s32 unk4; } Anim280;
typedef struct Seq280 {
    Anim280 *anims;
    u8 unk4[0x10];
    s16 num;
    s16 loop;
    u8 unk18[0x14];
    u8 order[0x10C];
    s32 timer;
    s32 delay;
    u8 unk140[4];
    s32 frame;
    s32 index;
    s32 extra;
    s32 nextFrame;
    s32 nextIndex;
    u8 unk158[8];
    s16 jumpTo;
    s16 jumpFrom;
    u8 unk164[0x104];
    void (*callback)(struct Seq280 *, s32);
} Seq280;
extern void func_0027F4C8(Seq280 *);
extern void func_0027FF40(Seq280 *);

void func_002808F0(Seq280 *p)
{
    if (p->timer == 0) {
        if (p->nextIndex >= 0)
            p->index = p->nextIndex;
        if (p->nextFrame >= 0)
            p->frame = p->nextFrame;
        func_0027F4C8(p);
        if (p->nextFrame == -1) {
            p->nextFrame = p->frame + 1;
            if (p->nextFrame >= p->anims[p->order[p->index]].count) {
                p->nextIndex = p->index + 1;
                if (p->nextIndex >= p->num)
                    p->nextIndex = p->loop;
                p->nextFrame = 0;
                if (p->callback)
                    p->callback(p, p->nextIndex);
            }
        }
        if (p->nextIndex != p->index && p->nextIndex != -1 && p->jumpFrom == p->index)
            p->nextIndex = p->jumpTo;
    } else {
        func_0027FF40(p);
    }
    p->timer++;
    if (p->timer >= p->delay + p->extra) {
        p->extra = 0;
        p->timer = 0;
    }
}
