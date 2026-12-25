#include "common.h"

int func_0027E398(void *p)
{
    struct Item {
        u8 pad0[0xbc];
        int handle;
        u8 padc0[8];
    };
    struct Obj {
        u8 pad0[8];
        struct Item *items;
        u8 padc[0xc];
        s16 count;
        s16 unk1A;
        u8 pad1c[0x148];
        int handles[32];
    };
    extern void func_002A68B8(int);
    extern void func_002A5880(int);
    struct Obj *obj = (struct Obj *)p;
    u32 i;

    if (!obj) {
        return 0;
    }
    for (i = 0; i < obj->count; i++) {
        struct Item *item = &obj->items[i];

        if (item->handle) {
            func_002A68B8(item->handle);
            func_002A5880(item->handle);
            item->handle = 0;
        }
    }
    for (i = 0; i < 32; i++) {
        if (obj->handles[i]) {
            func_002A68B8(obj->handles[i]);
            func_002A5880(obj->handles[i]);
            obj->handles[i] = 0;
        }
    }
    obj->unk1A = 0;
    return 1;
}
