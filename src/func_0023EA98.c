#include "common.h"

typedef struct { u8 pad[0x2A]; u16 count; } Ref23E;
struct Obj23E;
typedef struct Node23E {
    struct Obj23E *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Node23E *next;
} Node23E;
typedef struct Obj23E {
    u8 pad0[0x22];
    u8 type;
    u8 pad23[5];
    Node23E *children;
    u8 pad2C[0xD0 - 0x2C];
    u16 flags;
    u8 padD2[0xE0 - 0xD2];
    Ref23E *refA;
    u8 padE4[8];
    Ref23E *refB;
} Obj23E;
extern s32 D_003413B8[];
extern s32 D_00343218[];
s32 func_00262A00(Ref23E *, s32);

s32 func_0023EA98(Obj23E *obj) {
    Node23E *n;

    if ((obj->flags ^ 1) & 1) {
        if (obj->type == D_003413B8[0]) {
            if (!func_00262A00(obj->refA, 0)) {
                return 0;
            }
            obj->refA->count--;
        } else if (obj->type == D_00343218[0]) {
            if (!func_00262A00(obj->refB, 0)) {
                return 0;
            }
            obj->refB->count--;
        }
        for (n = obj->children; n != NULL; n = n->next) {
            if (!(n->flags & 8) && !func_0023EA98(n->obj)) {
                return 0;
            }
        }
    }
    return 1;
}
