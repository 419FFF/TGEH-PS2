#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_1B3A48;
typedef struct { u8 pad[0x2C]; void **child; } Obj_1B3A48;
typedef struct {
    Obj_1B3A48 *obj;
    char *emit;
    void *owner;
    s32 age;
    s32 unk10;
} Slot_1B3A48;
typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x68];
    void *unk98;
} Owner_1B3A48;
typedef struct { char pad[0xE0]; void *unkE0; } Scene_1B3A48;
extern Slot_1B3A48 D_00316CF0[];
extern s32 D_00316D80[];
void func_00259CD8(void *, void *, Mtx_1B3A48 *);
void func_00275280(void *, Mtx_1B3A48 *);
void func_0028CBA0(Mtx_1B3A48 *, Mtx_1B3A48 *, Mtx_1B3A48 *);
void func_00274298(Obj_1B3A48 *, void *);
void func_00274ED8(Obj_1B3A48 *, Mtx_1B3A48 *, s32);
void func_002751D8(Obj_1B3A48 *);
Scene_1B3A48 *func_0023F970(void *);
void func_00274660(void *, Obj_1B3A48 *, s32);
void func_0025E7B0(char *, f32);
void func_00260138(char *);

void func_001B3A48(Owner_1B3A48 *owner, void *bone_id, f32 y) {
    Slot_1B3A48 *slot = 0;
    s32 oldest = 999;
    s32 i;
    Mtx_1B3A48 parent;
    Mtx_1B3A48 bone;
    Mtx_1B3A48 world;

    for (i = 0; i < 5; i++) {
        if (D_00316CF0[i].age < oldest) {
            oldest = D_00316CF0[i].age;
            slot = &D_00316CF0[i];
        }
    }
    func_00259CD8(owner->unk98, bone_id, &bone);
    func_00275280(owner->unk2C, &parent);
    func_0028CBA0(&world, &bone, &parent);
    world.m[0][0] = 1.0f;
    world.m[0][1] = 0.0f;
    world.m[0][2] = 0.0f;
    world.m[1][0] = 0.0f;
    world.m[1][1] = 1.0f;
    world.m[1][2] = 0.0f;
    world.m[2][0] = 0.0f;
    world.m[2][1] = 0.0f;
    world.m[2][2] = 1.0f;
    world.m[3][1] += y;
    if (slot->obj->child != 0) {
        func_00274298(slot->obj, *slot->obj->child);
    }
    func_00274ED8(slot->obj, &world, 0);
    func_002751D8(slot->obj);
    func_00274660(func_0023F970(owner->unk2C)->unkE0, slot->obj, 8);
    slot->age = D_00316D80[0];
    slot->owner = owner;
    slot->unk10 = 0;
    func_0025E7B0(slot->emit + 0x54, 4.0f);
    func_00260138(slot->emit);
    if (++D_00316D80[0] > 5) {
        D_00316D80[0] = 0;
    }
}
