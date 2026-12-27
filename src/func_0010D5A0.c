#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; } Obj_D5A0;
typedef struct Node_D5A0 { Obj_D5A0 *obj; s32 pad4; s32 pad8; struct Node_D5A0 *next; } Node_D5A0;
typedef struct { u8 pad[0x30]; Node_D5A0 *list; } Room_D5A0;
Room_D5A0 *func_00276A40(Obj_D5A0 *);

s32 func_0010D5A0(Room_D5A0 *a, Room_D5A0 *b, Obj_D5A0 *c, Obj_D5A0 *d, s32 depth)
{
    Node_D5A0 *n;

    if (depth != 2) {
        if (a == b) {
            return 1;
        }
        for (n = a->list; n != 0; n = n->next) {
            if (!(n->obj->flags & 0x10) && n->obj != c && n->obj != d) {
                if (func_0010D5A0(func_00276A40(n->obj), b, c, d, depth + 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
