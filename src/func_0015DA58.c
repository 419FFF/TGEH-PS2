#include "common.h"

typedef struct { char pad0[0x10]; u16 flags; char pad12; u8 kind; u8 unk14; char pad15[0x17]; void *model; } Ent5DA;
typedef struct Node5DA { struct Node5DA *next; s32 unk4; Ent5DA *ent; } Node5DA;
typedef struct { char pad0[0xE0]; void *model; char pad1[0x1B4]; s32 unk298; char pad2[0x8]; Node5DA *listA; char pad3[0x20]; Node5DA *listB; } Obj5DA;
typedef struct { Obj5DA *obj; u32 type; } Slot5DA;
typedef struct { char pad[0xE4]; u32 count; Slot5DA slots[1]; } Room5DA;
extern void func_0015D908(s32, void *, s32, f32);

void func_0015DA58(s32 a, Room5DA *r, s32 c, f32 t) {
    u32 i;
    u32 j;
    u32 type;
    for (i = 0; i < r->count && (type = r->slots[i].type) < 3; i++) {
        Obj5DA *o = r->slots[i].obj;
        Node5DA *n;
        if (type == 2 && o->unk298 == 0) continue;
        func_0015D908(a, o->model, c, t);
        for (j = 0; j < 2; j++) {
            for (n = j == 0 ? o->listA : o->listB; n != NULL; n = n->next) {
                Ent5DA *e = n->ent;
                if (!(e->flags & 2) && e != (Ent5DA *)D_0031BEB4.unk0 && e->kind != 0xC && e->kind != 0x42 && e->unk14 == 1) {
                    func_0015D908(a, e->model, c, t);
                }
            }
        }
    }
}
