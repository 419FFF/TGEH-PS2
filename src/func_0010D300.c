#include "common.h"

typedef struct {
    char pad0[0x20];
    u16 flags;
    char pad22[0x16];
    char *name;
} Room10D;
typedef struct {
    char pad0[0x2C];
    s32 *unk2C;
    char pad30[0xA0];
    u16 unkD0;
} Door10D;
typedef struct {
    char pad0[0x2C];
    void *world;
} Game10D;
typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[0x100];
    f32 openradius;
    Door10D *door1;
    Door10D *door2;
    Room10D *room1;
    Room10D *room2;
    Room10D *portal1;
    Room10D *portal2;
    s32 unk12C;
} Obj10D;

extern Game10D *D_00320058;

void *func_001C8248(void *, const char *, s32);
void *func_00275660(void *, const char *, s32);
s32 func_002C6228(char *, const char *, ...);
char *func_002C7DC8(const char *, const char *);
void func_0023EEB8(Door10D *);
void func_0023E348(Door10D *);
void func_00274298(Door10D *, s32);
void func_00274660(Room10D *, Door10D *, s32);

void func_0010D300(Obj10D *obj) {
    char buf[128];
    char *name;

    obj->unk12C = 0;
    obj->openradius = *(f32 *)func_001C8248(obj, "openradius", 0);
    obj->room1 = func_00275660(D_00320058->world, *(char **)func_001C8248(obj, "room1", 0), 0x18);
    obj->room2 = func_00275660(D_00320058->world, *(char **)func_001C8248(obj, "room2", 0), 0x18);
    if (obj->room1 != 0 && obj->room2 != 0) {
        func_002C6228(buf, "portal_%s_%s", obj->room1->name, obj->room2->name);
        obj->portal1 = func_00275660(D_00320058->world, buf, 0x18);
        func_002C6228(buf, "portal_%s_%s", obj->room2->name, obj->room1->name);
        obj->portal2 = func_00275660(D_00320058->world, buf, 0x18);
        if (func_002C7DC8(obj->name, "OfficeDoor")) {
            obj->portal1->flags |= 1;
            obj->portal2->flags |= 1;
        }
    } else {
        obj->room1 = 0;
    }
    name = *(char **)func_001C8248(obj, "door1", 0);
    if (*name != 0) {
        obj->door1 = func_00275660(D_00320058->world, name, 0x18);
        if (obj->room1 != 0) {
            func_0023EEB8(obj->door1);
            func_0023E348(obj->door1);
            func_00274298(obj->door1, *obj->door1->unk2C);
            obj->door1->unkD0 |= 1;
            func_00274660(obj->room1, obj->door1, 0);
            func_00274660(obj->room2, obj->door1, 0);
        }
    } else {
        obj->door1 = 0;
    }
    name = *(char **)func_001C8248(obj, "door2", 0);
    if (*name != 0) {
        obj->door2 = func_00275660(D_00320058->world, name, 0x18);
        if (obj->room1 != 0) {
            func_0023EEB8(obj->door2);
            func_0023E348(obj->door2);
            func_00274298(obj->door2, *obj->door2->unk2C);
            obj->door2->unkD0 |= 1;
            func_00274660(obj->room1, obj->door2, 0);
            func_00274660(obj->room2, obj->door2, 0);
        }
    } else {
        obj->door2 = 0;
    }
}
