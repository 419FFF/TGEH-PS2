#include "common.h"

typedef struct { s32 mesh; s32 skin; u8 pad[0x38]; } Slot113348;
typedef struct { u8 pad0[0xC]; char name[0x20]; s32 refs; Slot113348 slots[8]; } Model113348;
typedef struct Node113348 { struct Node113348 *next; s32 unk4; Model113348 *obj; } Node113348;
typedef struct { s32 mesh; s32 unk4; s32 unk8; s32 *skin; s32 shared; s32 keep; } Params113348;
typedef struct { char c[8]; } __attribute__((aligned(8))) Str8_113348;
extern Node113348 *D_002D9B60[];
extern Str8_113348 D_002E5140[];
extern char D_002E5148[], D_002E5150[], D_002E5158[];
s32 func_0027C4A0(char *, char *);
void *func_0026DD50(s32, s32, s32);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void func_00288C08(char *);
void func_002C5700(void *, s32, s32);
void func_0022ED68(char *, void *);
void func_00275408(s32);
void func_002756A8(s32, s32);
void func_0026CE08(void *, void *, void *);

Model113348 *Model_Load(char *name) {
    Node113348 *node;
    Model113348 *obj;
    Params113348 params;
    char path[0x80];
    u32 i;
    s32 mesh;

    for (node = D_002D9B60[0]; node != 0; node = node->next) {
        obj = node->obj;
        if (func_0027C4A0(name, obj->name) == 0) {
            obj->refs++;
            return obj;
        }
    }
    obj = func_0026DD50(0x230, 1, 1);
    strcpy(obj->name, name);
    obj->refs = 1;
    *(Str8_113348 *)path = D_002E5140[0];
    strcat(path, name);
    strcat(path, D_002E5148);
    func_00288C08(path);
    strcpy(path, name);
    strcat(path, D_002E5150);
    for (i = 0; i < 8; i++) {
        func_002C5700(&params, 0, 0x18);
        params.skin = &obj->slots[i].skin;
        params.keep = 0;
        params.shared = 1;
        func_0022ED68(path, &params);
        mesh = params.mesh;
        obj->slots[i].mesh = mesh;
        func_00275408(mesh);
        func_002756A8(obj->slots[i].mesh, 0);
    }
    func_00288C08(D_002E5158);
    func_0026CE08(D_002D9B60, obj, obj);
    return obj;
}
