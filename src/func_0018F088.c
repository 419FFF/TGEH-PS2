#include "common.h"

/* identical to func_0019AAE0 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x2C]; s32 *unk2C; } Obj_19AAE0;
typedef struct { Obj_19AAE0 *obj; s32 sound; u32 age; s32 active; } Slot_19AAE0;
extern Slot_19AAE0 D_0030DA70[];
extern u32 D_002DA32C;
extern void func_00274298(s32, Obj_19AAE0 *);
extern void func_0028C990(f32 *);
extern void func_00274ED8(Obj_19AAE0 *, f32 *, s32);
extern void func_002751D8(Obj_19AAE0 *);
extern void func_00274768(s32, Obj_19AAE0 *, s32);
extern void func_00260138(s32);
extern void func_0018ECF0(Obj_19AAE0 *);

Slot_19AAE0 *func_0018F088(s32 arg0, f32 *pos)
{
    f32 m[16];
    u32 min = 0xFFFFFFFF;
    u32 slot = 0;
    u32 i;

    for (i = 0; i < 5; i++) {
        if (D_0030DA70[i].age <= min) {
            min = D_0030DA70[i].age;
            slot = i;
        }
    }
    func_00274298(*D_0030DA70[slot].obj->unk2C, D_0030DA70[slot].obj);
    D_0030DA70[slot].active = 0;
    func_0028C990(m);
    m[12] = pos[0];
    m[13] = pos[1];
    m[14] = pos[2];
    func_00274ED8(D_0030DA70[slot].obj, m, 0);
    func_002751D8(D_0030DA70[slot].obj);
    func_00274768(arg0, D_0030DA70[slot].obj, 8);
    D_0030DA70[slot].active = 1;
    func_00260138(D_0030DA70[slot].sound);
    D_0030DA70[slot].age = D_002DA32C++;
    func_0018ECF0(D_0030DA70[slot].obj);
    return &D_0030DA70[slot];
}
