#include "common.h"

struct Obj_001B0B10;
typedef struct Child_001B0B10 {
    struct Obj_001B0B10 *obj;
    u16 pad4;
    u16 flags;
    s32 pad8;
    struct Child_001B0B10 *next;
} Child_001B0B10;
typedef struct Obj_001B0B10 {
    u8 pad0[0x20];
    u16 flags;
    u8 type;
    u8 pad23[5];
    Child_001B0B10 *children;
    u8 pad2C[0xC];
    char *name;
} Obj_001B0B10;
typedef struct { s32 a; s32 b; s32 c[5]; } T_001B0B10;
extern T_001B0B10 D_00341400[];
extern char D_002EC7F0[];
s32 func_002C7DC8(char *, char *);
static inline s32 Visible_001B0B10(Obj_001B0B10 *o) { return (o->flags ^ 1) & 1; }
void func_001B0B10(Obj_001B0B10 *obj) {
    Child_001B0B10 *n;
    if (D_00341400[obj->type].b != 0) {
        if (Visible_001B0B10(obj)) {
            if (obj->flags & 0x80) {
                if (func_002C7DC8(D_002EC7F0, obj->name) == 0) {
                    obj->flags &= ~0x80;
                }
            }
        }
    }
    for (n = obj->children; n != 0; n = n->next) {
        if (!(n->flags & 0x10)) {
            func_001B0B10(n->obj);
        }
    }
}
