#include "common.h"

typedef struct { s32 w[0x42]; } Blob108;
typedef struct Src {
    char pad0[0x24];
    void (*init)(s32 *, Blob108 *);
    s32 refs;
    s32 unk2C;
    Blob108 blob;
    void (*cb)(void *, s32);
} Src;
typedef struct { char pad0[0x20]; s32 unk20; char pad24[0x34]; } Item;
typedef struct {
    char pad0[0x4C];
    s32 unk4C;
    Src *src;
    Blob108 blob;
    u32 count;
    Item *items;
    s32 external;
    f32 unk168;
} Obj;
typedef unsigned int W __attribute__((mode(TI)));
extern W D_00339A78;
Src *func_0025EB28(s32);
Obj *func_00257300(s32, s32);
void func_0025ECD8(Item *, s32, Blob108 *);
Item *func_0026DD50(s32, s32, s32);

Obj *func_0025FEB0(s32 id, u32 count, s32 cbArg, Item *buf) {
    Src *src;
    Obj *obj;
    u32 i;

    if (count == 0) {
        return 0;
    }
    src = func_0025EB28(id);
    if (src == 0) {
        return 0;
    }
    if (src->refs == 0) {
        src->init(&src->unk2C, &src->blob);
    }
    src->refs++;
    obj = func_00257300((s32)D_00339A78, 0x184);
    obj->src = src;
    obj->blob = src->blob;
    obj->unk168 = -1.0f;
    obj->unk4C = 0;
    obj->count = count;
    if (buf == 0) {
        obj->items = func_0026DD50(count * 0x58, 1, 1);
        obj->external = 0;
    } else {
        obj->items = buf;
        obj->external = 1;
    }
    for (i = 0; i < count; i++) {
        func_0025ECD8(&obj->items[i], obj->src->unk2C, &obj->blob);
        obj->items[i].unk20 = 0;
    }
    if (obj->src->cb != 0) {
        obj->src->cb(obj, cbArg);
    }
    return obj;
}
