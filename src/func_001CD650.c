#include "common.h"

typedef struct {
    u8 pad0[0xC];
    char *name;
    s32 data;
    s32 type;
} Entry_001CD650;

typedef struct {
    u8 pad0[0xC];
    char *path;
    s32 count;
    Entry_001CD650 *entries;
    u8 pad18[0x34 - 0x18];
    s32 skel;
} Set_001CD650;

typedef struct {
    u8 pad0[0x1C];
    s32 flags;
} Obj2_001CD650;

extern u32 strlen(const char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern char *func_002C7F60(char *, char *);
extern char D_002ED560[];
extern char D_002ED568[];
extern s32 D_0031BED4[];
extern char *func_0024F7E0(s32, char *);
extern s32 func_0025A108(char *, s32);
extern s32 func_00260ED8(void);
extern s32 func_00259C20(s32, s32);
extern void func_0026E540(void);
extern void func_0025A200(s32, s32);
extern void func_0026E588(void);
extern s32 func_0025AE00(s32, s32);
extern void func_0025A1C8(s32);
extern s32 func_0025D528(void);

Entry_001CD650 *func_001CD650(Set_001CD650 *self, char *name, s32 index, s32 type, s32 arg) {
    char buf[128];
    Entry_001CD650 *entry;
    char *p;

    entry = &self->entries[self->count++];
    strcpy(buf, name + strlen(self->path));
    p = func_002C7F60(buf, D_002ED560);
    if (p != NULL) {
        *p = 0;
    }
    entry->name = func_0024F7E0(D_0031BED4[0], buf);
    entry->type = type;
    switch (type) {
    case 1: {
        char path[128];
        strcpy(path, self->path);
        strcat(path, entry->name);
        strcat(path, D_002ED568);
        self->skel = entry->data = func_0025A108(path, arg);
        break;
    }
    case 2:
        entry->data = func_00260ED8();
        ((Obj2_001CD650 *)entry->data)->flags |= 2;
        break;
    case 3:
    case 4: {
        s32 id = -1;
        if (self->skel != 0) {
            id = func_00259C20(self->skel, index);
        }
        if (id == -1) {
            func_0026E540();
            func_0025A200(self->skel, 0);
            func_0026E588();
            func_00259C20(self->skel, index);
            entry->data = func_0025AE00(self->skel, func_00259C20(self->skel, index));
            func_0025A1C8(self->skel);
        } else {
            entry->data = func_0025AE00(self->skel, func_00259C20(self->skel, index));
        }
        break;
    }
    case 5:
        entry->data = func_0025D528();
        break;
    }
    return entry;
}
