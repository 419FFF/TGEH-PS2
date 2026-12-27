#include "common.h"

typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12; u8 type; u8 pad14[0x4C]; s32 unk60; } Item23ECC8;
typedef struct Node23ECC8 { struct Node23ECC8 *next; s32 unk4; Item23ECC8 *item; } Node23ECC8;
typedef struct { Node23ECC8 *head; s32 unk4; s32 unk8; } List23ECC8;
typedef struct {
    char pad0[0xE0];
    s32 unkE0;
    char padE4[0x1A0];
    s32 unk284;
    s32 unk288;
    char pad28C[0x18];
    List23ECC8 lists[6];
} Obj23ECC8;
extern void func_0010EB70(Item23ECC8 *);
extern void func_0010ED50(Item23ECC8 *);
extern void func_0018F390(s32);
extern void func_001A4198(s32, s32);
extern void func_001C9370(Item23ECC8 *);
extern void func_0023EC28(s32);
extern void func_002756A8(s32, s32);

static inline int isOff23ECC8(Item23ECC8 *item) { return !(item->flags & 1); }

void func_0023ECC8(Obj23ECC8 *obj) {
    u32 i;
    Node23ECC8 *node;
    Item23ECC8 *item;

    if (obj->unk284 != 0) {
        for (i = 0; i < 6; i++) {
            for (node = obj->lists[i].head; node != NULL; node = node->next) {
                item = node->item;
                if (item->flags & 0x2000) {
                    func_0018F390(item->unk60);
                }
                if (!(item->flags & 0x40) && !isOff23ECC8(item)) {
                    func_001C9370(item);
                    if (item->type == 6) {
                        func_0010EB70(item);
                    } else if (item->type == 0x18) {
                        func_0010ED50(item);
                    }
                }
            }
        }
        func_001A4198(obj->unkE0, 1);
        func_0023EC28(obj->unkE0);
        func_002756A8(obj->unkE0, 0);
        obj->unk284 = 0;
        obj->unk288 = 0;
    }
}
