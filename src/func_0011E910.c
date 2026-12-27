#include "common.h"

typedef struct { s32 mesh; s32 skin[15]; } Slot_11E910;
typedef struct { s32 pad0[3]; char name[0x20]; u16 refs; u16 count; Slot_11E910 slots[3]; } Model_11E910;
typedef struct Node_11E910 { struct Node_11E910 *next; s32 pad; Model_11E910 *data; } Node_11E910;
typedef struct { Node_11E910 *head; s32 pad[2]; } List_11E910;
typedef struct { s32 mesh; s32 type; s32 anim; s32 *skin; s32 shared; s32 keep; } Params_11E910;
extern List_11E910 D_002D9C40;
s32 func_0027C4A0(char *, char *);
Model_11E910 *func_0026DD50(s32, s32, s32);
void func_00288C08(char *);
void func_002C5700(void *, s32, s32);
void func_0022ED68(char *, Params_11E910 *);
void func_00275408(s32);
void func_002756A8(s32, s32);
void func_0026CE08(List_11E910 *, void *, void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);

Model_11E910 *func_0011E910(char *name, s32 count)
{
    Node_11E910 *node;
    Model_11E910 *obj;
    Params_11E910 params;
    char path[128];
    u32 i;

    for (node = D_002D9C40.head; node != 0; node = node->next) {
        obj = node->data;
        if (func_0027C4A0(name, obj->name) == 0) {
            obj->refs++;
            return obj;
        }
    }
    obj = func_0026DD50(0xF0, 1, 1);
    strcpy(obj->name, name);
    obj->count = count;
    obj->refs = 1;
    strcpy(path, "models/");
    strcat(path, name);
    strcat(path, "/");
    func_00288C08(path);
    strcpy(path, name);
    strcat(path, ".mdl");
    for (i = 0; i < obj->count; i++) {
        func_002C5700(&params, 0, 0x18);
        params.skin = obj->slots[i].skin;
        params.keep = 0;
        params.shared = 1;
        func_0022ED68(path, &params);
        func_00275408(obj->slots[i].mesh = params.mesh);
        func_002756A8(obj->slots[i].mesh, 0);
    }
    func_00288C08("");
    func_0026CE08(&D_002D9C40, obj, obj);
    return obj;
}
