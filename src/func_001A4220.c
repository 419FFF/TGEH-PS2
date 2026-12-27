#include "common.h"

typedef struct { u8 pad0[0x54]; s32 unk54; s32 unk58; u8 pad5C[8]; } S_1A4220_item;
typedef struct { u8 pad0[0x2A]; u16 unk2A; } S_1A4220_res;
typedef struct S_1A4220 S_1A4220;
typedef struct S_1A4220_node { S_1A4220 *obj; s32 pad4[2]; struct S_1A4220_node *next; } S_1A4220_node;
struct S_1A4220 {
    u8 pad0[0x22]; u8 unk22; u8 pad23[5]; S_1A4220_node *children;
    u8 pad2C[0xB4]; S_1A4220_res *res;
    u8 padE4[0x34]; u32 count; S_1A4220_item *items;
};
extern s32 D_003413B8[];
s32 func_00262A00(void *, s32);
void func_001A3FD0(S_1A4220 *);

void func_001A4220(S_1A4220 *obj, s32 arg1, s32 arg2, s32 recurse) {
    S_1A4220_node *node;
    u32 i;

    if (obj->unk22 == D_003413B8[0] && func_00262A00(obj->res, 1)) {
        if (obj->count == 0) {
            func_001A3FD0(obj);
            for (i = 0; i < obj->count; i++) {
                obj->items[i].unk54 = arg1;
                obj->items[i].unk58 = arg2;
            }
        }
        obj->res->unk2A--;
    }
    for (node = obj->children; node != 0 && recurse != 0; node = node->next) {
        func_001A4220(node->obj, arg1, arg2, recurse);
    }
}
