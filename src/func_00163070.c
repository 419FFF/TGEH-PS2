#include "common.h"

typedef struct { char pad0[0x13]; u8 kind; u8 unk14; char pad15[0x17]; void *model; } Ent630;
typedef struct Node630 { struct Node630 *next; s32 unk4; Ent630 *ent; } Node630;
typedef struct { char pad0[0x298]; s32 unk298; char pad2[0x8]; Node630 *listA; char pad3[0x20]; Node630 *listB; } Obj630;
typedef struct { Obj630 *obj; u32 type; } Slot630;
typedef struct { char pad[0xE4]; u32 count; Slot630 slots[1]; } Room630;
extern Ent630 *D_003018D8;
extern Room630 *D_003018DC;
extern f32 D_00301B30[];
extern f32 D_00301B40[];
extern Ent630 *D_003274A4;
extern s32 D_00327A98;
extern f32 func_0028BD08(f32 *, f32 *);
extern void func_0028BAC8(f32 *, f32 *, f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_00162EF8(Obj630 *, f32 *, f32);
extern void func_00162DB0(void *, f32 *, f32);

void func_00163070(void) {
    f32 vec[4];
    f32 dist;
    u32 i;
    u32 j;

    dist = func_0028BD08(D_00301B40, D_00301B30);
    func_0028BAC8(vec, D_00301B40, D_00301B30);
    func_0028C328(vec, 0.5f);
    for (i = 0; i < D_003018DC->count; i++) {
        u32 type = D_003018DC->slots[i].type;
        Obj630 *o;
        Node630 *n;
        if (type >= 3) break;
        o = D_003018DC->slots[i].obj;
        if (type == 2 && o->unk298 == 0) continue;
        func_00162EF8(o, vec, dist);
        for (j = 0; j < 2; j++) {
            for (n = j == 0 ? o->listA : o->listB; n != NULL; n = n->next) {
                Ent630 *e = n->ent;
                if (e->unk14 == 1 && e->kind != 0xC && e != D_003018D8 && (D_00327A98 != 6 || e != D_003274A4)) {
                    func_00162DB0(e->model, vec, dist);
                }
            }
        }
    }
}
