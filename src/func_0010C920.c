#include "common.h"

typedef struct { s32 mesh; s32 skin[15]; } Slot_10C920;
typedef struct { s32 pad0[3]; char name[0x20]; u16 refs; u16 count; Slot_10C920 slots[3]; } Model_10C920;
typedef struct Node_10C920 { struct Node_10C920 *next; s32 pad; Model_10C920 *data; } Node_10C920;
typedef struct { Node_10C920 *head; s32 pad[3]; } List_10C920;
typedef struct { s32 mesh; s32 type; s32 anim; s32 *skin; s32 shared; s32 keep; } Params_10C920;
extern List_10C920 D_002D9B50;
s32 func_0027C4A0(char *, char *);
Model_10C920 *func_0026DD50(s32, s32, s32);
void func_00288C08(char *);
void func_002C5700(void *, s32, s32);
void func_0022ED68(char *, Params_10C920 *);
void func_00275408(s32);
void func_002756A8(s32, s32);
void func_0026CE08(List_10C920 *, void *, void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);

Model_10C920 *func_0010C920(char *name, u16 count)
{
    Node_10C920 *node;
    Model_10C920 *obj;
    Params_10C920 params;
    char path[128];
    u32 i;

    for (node = D_002D9B50.head; node != 0; node = node->next) {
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
    for (i = 0; i < count; i++) {
        func_002C5700(&params, 0, 0x18);
        params.skin = obj->slots[i].skin;
        params.keep = 0;
        params.shared = 1;
        func_0022ED68(path, &params);
        func_00275408(obj->slots[i].mesh = params.mesh);
        func_002756A8(obj->slots[i].mesh, 0);
    }
    func_00288C08("");
    func_0026CE08(&D_002D9B50, obj, obj);
    return obj;
}
