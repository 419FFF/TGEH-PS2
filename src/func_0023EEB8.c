#include "common.h"

typedef struct N23EEB8 { struct O23EEB8 *obj; u16 pad4; u16 flags; s32 pad8; struct N23EEB8 *next; } N23EEB8;
typedef struct O23EEB8 { char pad[0x22]; u8 id; char pad2[5]; N23EEB8 *list; char pad3[0xA4]; u16 hidden; } O23EEB8;
extern void func_002729A0(O23EEB8 *, s32);
extern s32 D_0031BF20[];
extern s32 D_003413B8[];
void func_0023EEB8(O23EEB8 *p) {
    N23EEB8 *n;
    if ((p->hidden ^ 1) & 1) {
        if (p->id == D_003413B8[0]) {
            if (D_0031BF20[0]) {
                func_002729A0(p, 1);
            } else {
                func_002729A0(p, 0);
            }
        }
        for (n = p->list; n != 0; n = n->next) {
            if (!(n->flags & 8)) {
                func_0023EEB8(n->obj);
            }
        }
    }
}
