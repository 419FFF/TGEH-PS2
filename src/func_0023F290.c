#include "common.h"

typedef struct { u8 pad0[0x10]; u16 flags; } Item23F290;
typedef struct Node23F290 { struct Node23F290 *next; s32 unk4; Item23F290 *item; } Node23F290;
typedef struct { Node23F290 *head; s32 unk4; s32 unk8; } List23F290;
typedef struct {
    char pad0[0x284];
    s32 unk284;
    char pad288[0xC];
    s32 unk294;
    char pad298[0xC];
    List23F290 lists[6];
} Obj23F290;
extern void func_001C96F8(Item23F290 *);

void func_0023F290(Obj23F290 *obj) {
    u32 i;
    Node23F290 *node;
    Item23F290 *item;

    if (obj->unk284 != 0 && obj->unk294 == 0) {
        obj->unk294 = 1;
        for (i = 0; i < 6; i++) {
            for (node = obj->lists[i].head; node != NULL; node = node->next) {
                item = node->item;
                if (!(item->flags & 0x200)) {
                    if (item->flags & 1) {
                        func_001C96F8(item);
                    }
                    if (!(item->flags & 0x200)) {
                        obj->unk294 = 0;
                    }
                }
            }
        }
    }
}
