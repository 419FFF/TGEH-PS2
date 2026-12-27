#include "common.h"

typedef struct { char pad0[0x2C]; s32 *id; } Model188;
typedef struct { Model188 *model; void *anim; void *owner; s32 padC; } Slot188;
typedef struct { char pad0[0x2C]; Model188 *model; } Obj188;
typedef struct { char pad0[0xE0]; void *list; } Scene188;
extern Slot188 D_0030D348;
extern Slot188 D_0030D358;
extern s32 D_0030D364[];
void func_00275280(void *, void *);
void func_0028C990(void *);
void func_00274298(void *, s32);
void func_00274ED8(void *, void *, s32);
void func_002751D8(void *);
Scene188 *func_0023F970(void *);
void func_00274660(void *, void *, s32);
void func_00260930(void *, s32);
void func_00260138(void *);

void func_00188C70(Obj188 *obj) {
    f32 src[4][4];
    f32 mat[4][4];

    if (D_0030D348.model->id != 0 && *D_0030D348.model->id != *obj->model->id) {
        D_0030D364[0] = 0;
    }
    if (D_0030D364[0] == 0) {
        func_00275280(obj->model, src);
        func_0028C990(mat);
        mat[3][0] = src[3][0];
        mat[3][1] = src[3][1];
        mat[3][2] = src[3][2];
        if (D_0030D348.model->id != 0) {
            func_00274298(D_0030D348.model, *D_0030D348.model->id);
        }
        func_00274ED8(D_0030D348.model, mat, 0);
        func_002751D8(D_0030D348.model);
        func_00274660(func_0023F970(obj->model)->list, D_0030D348.model, 8);
        D_0030D348.owner = obj;
        func_00260930(D_0030D348.anim, 0);
        func_00260138(D_0030D348.anim);
        if (D_0030D358.model->id != 0) {
            func_00274298(D_0030D358.model, *D_0030D358.model->id);
        }
        func_00274ED8(D_0030D358.model, mat, 0);
        func_002751D8(D_0030D358.model);
        func_00274660(func_0023F970(obj->model)->list, D_0030D358.model, 8);
        D_0030D358.owner = obj;
        func_00260930(D_0030D358.anim, 0);
        func_00260138(D_0030D358.anim);
        D_0030D364[0] = 1;
    }
}
