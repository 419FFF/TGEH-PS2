#include "common.h"

typedef struct { u8 pad0[0x2C]; void *model; u8 pad30[0x38 - 0x30]; f32 height; } Obj_2247A0;
typedef struct { Obj_2247A0 *obj; s32 id; s32 active; s32 flags; } Item_2247A0;
typedef struct { u8 pad0[0x2C4]; Item_2247A0 *items[(0xB84 - 0x2C4) / 4]; s32 curId; } Owner_2247A0;

extern s32 D_002DC07C;
extern s32 func_002245D8(Obj_2247A0 *);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, void *);
extern void func_002756A8(void *, s32);

void func_002247A0(s32 unused, Owner_2247A0 *owner, Item_2247A0 *item, s32 mode) {
    f32 m[4][4];
    Item_2247A0 *old = owner->items[0];
    s32 i;
    s32 v;

    for (i = 0; i != D_002DC07C - 1; i++) {
        owner->items[i] = owner->items[i + 1];
    }
    func_002756A8(old->obj->model, 0);
    old->active = 0;
    owner->items[D_002DC07C - 1] = item;
    func_002756A8(item->obj->model, 1);
    item->active = 1;
    owner->curId = item->id;
    func_00275280(owner->items[D_002DC07C - 2]->obj->model, m);
    m[3][2] += 2.0f * item->obj->height;
    func_00274ED8(item->obj->model, m, 0);
    func_002751D8(item->obj->model);
    v = func_002245D8(item->obj);
    if (mode == 1) item->flags = 0;
    if (mode == 2) item->flags = 3;
    if (mode == 3) item->flags = 0xC;
    if (mode == 4) item->flags = 0;
    if (mode == 5) item->flags = v << 4;
    if (mode == 6) item->flags = v << 8;
    if (mode == 7) item->flags = 0x3000;
}
