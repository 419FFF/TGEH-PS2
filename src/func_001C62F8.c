#include "common.h"

typedef struct { u8 pad0[0x30]; s32 unk30; } Skin;
typedef struct {
    s32 mesh;
    u8 type;
    s32 anim;
    Skin *skin;
    s32 shared;
    s32 keep;
} Params;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12;
    u8 id;
    u8 kind;
    u8 pad15[0x17];
    s32 mesh;
    u8 pad30[0x27];
    u8 unk57;
    u8 pad58[4];
    s32 anim;
} Obj;

extern s32 D_002DABB0[];
extern void *func_001C8248(Obj *, char *, s32);
extern void func_002C5700(void *, s32, s32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void func_00288C48(char *, s32);
extern void func_00288C08(char *);
extern void func_0022ED68(char *, Params *);
extern void func_00275408(s32);
extern void func_001C6280(s32, u32);

void func_001C62F8(Obj *obj) {
    Params params;
    char path[128];
    char cwd[128];
    void *prop;

    prop = func_001C8248(obj, "meshname", 0);
    if (prop != NULL) {
        func_002C5700(&params, 0, sizeof(params));
        params.mesh = obj->mesh;
        if (obj->flags & 1) {
            params.keep = 1;
        }
        if (obj->kind != 1 && obj->kind != 3) {
            params.shared = 1;
        } else {
            params.shared = 0;
        }
        strcpy(path, "models/");
        strcat(path, *(char **)prop);
        strcat(path, "/");
        func_00288C48(cwd, 0x80);
        func_00288C08(path);
        strcpy(path, *(char **)prop);
        strcat(path, ".mdl");
        if (D_002DABB0[0] == 0) {
            params.skin = NULL;
        } else {
            params.skin = (Skin *)((u8 *)obj + 0x64);
            if (obj->id == 0x3D) {
                params.skin->unk30 = 1;
            } else {
                params.skin->unk30 = 0;
            }
        }
        func_0022ED68(path, &params);
        obj->anim = params.anim;
        obj->unk57 = params.type;
        obj->mesh = params.mesh;
        func_00275408(params.mesh);
        func_00288C08(cwd);
        prop = func_001C8248(obj, "lightexcludemask", 0);
        if (prop != NULL) {
            func_001C6280(obj->mesh, (u32)*(f32 *)prop);
        }
        if (params.keep == 0) {
            func_00275408(obj->mesh);
        }
        prop = func_001C8248(obj, "lightexcludemask", 0);
        if (prop != NULL) {
            if (*(f32 *)prop < 0.5f) {
                func_001C6280(obj->mesh, -1);
            } else {
                func_001C6280(obj->mesh, (u32)*(f32 *)prop);
            }
        }
    }
}
