#include "common.h"

typedef struct { s32 a, b; } Item_1CE5C8;
typedef struct Obj_1CE5C8 Obj_1CE5C8;
typedef struct { u8 pad0[0xC]; char *name; u8 pad10[0x10]; Obj_1CE5C8 *owner; u16 x24, x26, x28, x2A; f32 x2C; } Info_1CE5C8;
struct Obj_1CE5C8 { u8 pad0[0xC]; u16 count; u16 padE; Item_1CE5C8 *items; u8 pad14[4]; Info_1CE5C8 *info; };

extern long D_002ED5E0[];
extern char D_002ED5E8[];
extern char D_002ED5D8[];
extern char *strcat(char *, const char *);
void func_00288C08(char *);
void func_001CD838(Obj_1CE5C8 *, Item_1CE5C8 *, int);
void func_001CE058(Obj_1CE5C8 *, int, int, int, f32, f32);
void func_001CE3D0(Obj_1CE5C8 *, f32);

void func_001CE5C8(Obj_1CE5C8 *self, int flag) {
    char buf[128];
    unsigned int i;

    *(long *)buf = D_002ED5E0[0];
    strcat(buf, self->info->name);
    strcat(buf, D_002ED5E8);
    func_00288C08(buf);
    for (i = 0; i < self->count; i++) {
        Item_1CE5C8 *item = &self->items[i];
        if (flag)
            func_001CD838(self, item, 2);
        else
            func_001CD838(self, item, 1);
    }
    if (self == self->info->owner) {
        f32 f = self->info->x28;
        func_001CE058(self, self->info->x2A, self->info->x24, self->info->x26, self->info->x2C, 0.0f);
        func_001CE3D0(self, f);
    }
    func_00288C08(D_002ED5D8);
}
