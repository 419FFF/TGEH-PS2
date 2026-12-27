#include "common.h"

extern s32 D_00343704[];
s32 func_0027C4A0(char *, char *);

typedef struct N2756 { void *child; u16 pad4; u16 flags; s32 pad8; struct N2756 *next; } N2756;
typedef struct { u8 pad0[0x20]; u16 flags; u16 pad22; s32 frame; N2756 *list; u8 pad2C[0xC]; char *name; } O2756;

O2756 *func_002755A8(O2756 *obj, char *name, s32 mask)
{
    N2756 *n;
    O2756 *r;

    if (obj->frame == D_00343704[0])
        return 0;
    obj->frame = D_00343704[0];
    if (obj->name != 0 && func_0027C4A0(obj->name, name) == 0)
        return obj;
    for (n = obj->list; n != 0; n = n->next) {
        if ((n->flags & mask) == 0) {
            r = func_002755A8(n->child, name, mask);
            if (r != 0)
                return r;
        }
    }
    return 0;
}
