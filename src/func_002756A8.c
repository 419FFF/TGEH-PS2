#include "common.h"

extern s32 D_00343704[];
s32 func_0027C4A0(s32, s32);

typedef struct N2756 { void *child; u16 pad4; u16 flags; s32 pad8; struct N2756 *next; } N2756;
typedef struct { u8 pad0[0x20]; u16 flags; u16 pad22; s32 frame; N2756 *list; u8 pad2C[0xC]; s32 bounds; } O2756;

void func_002756A8(O2756 *obj, s32 show)
{
    N2756 *n;

    if (show)
        obj->flags &= ~1;
    else
        obj->flags |= 1;
    n = obj->list;
    while (n != 0) {
        if (show)
            n->flags &= ~0x10;
        else
            n->flags |= 0x10;
        n = n->next;
    }
}

void *func_002755A8(O2756 *obj, s32 arg1, s32 mask)
{
    N2756 *n;
    void *r;

    if (obj->frame != D_00343704[0]) {
        obj->frame = D_00343704[0];
        if (obj->bounds != 0 && func_0027C4A0(obj->bounds, arg1) == 0)
            return obj;
        for (n = obj->list; n != 0; n = n->next) {
            if (!(n->flags & mask)) {
                r = func_002755A8(n->child, arg1, mask);
                if (r != 0)
                    return r;
            }
        }
    }
    return 0;
}

void *func_00275660(O2756 *obj, s32 arg1, s32 mask)
{
    void *r;

    if (obj != 0) {
        r = func_002755A8(obj, arg1, mask);
        D_00343704[0]++;
    } else {
        r = 0;
    }
    return r;
}
