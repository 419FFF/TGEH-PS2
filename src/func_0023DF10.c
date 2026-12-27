#include "common.h"

typedef struct Obj23DF10 Obj23DF10;
typedef struct Node23DF10 {
    Obj23DF10 *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Node23DF10 *next;
} Node23DF10;
struct Obj23DF10 {
    char pad0[0x22];
    u8 type;
    char pad23[5];
    Node23DF10 *children;
    char pad2C[0xAC];
    f32 radius;
};
typedef struct {
    Obj23DF10 *obj;
    f32 radiusSq;
    char data[0x10];
} Entry23DF10;
typedef struct {
    char pad0[0x280];
    Entry23DF10 *entries;
} Owner23DF10;
extern s32 D_003413B8[];
extern void func_00275300(Obj23DF10 *, s32 *);
extern void func_0028D740(void *, Obj23DF10 *, s32);

s32 func_0023DF10(Obj23DF10 *obj, Owner23DF10 *owner, s32 count) {
    s32 info[4];
    Node23DF10 *node;

    if (obj->type == D_003413B8[0]) {
        if (owner != NULL) {
            func_00275300(obj, info);
            owner->entries[count].obj = obj;
            func_0028D740(owner->entries[count].data, obj, info[0]);
            owner->entries[count].radiusSq = obj->radius * obj->radius;
        }
        count++;
    }
    for (node = obj->children; node != NULL; node = node->next) {
        if (!(node->flags & 8)) {
            count = func_0023DF10(node->obj, owner, count);
        }
    }
    return count;
}
