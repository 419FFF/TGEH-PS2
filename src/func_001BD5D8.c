#include "common.h"

typedef struct Obj_1BD Obj_1BD;
typedef struct Node_1BD {
    Obj_1BD *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Node_1BD *next;
} Node_1BD;
struct Obj_1BD {
    char pad0[0x20];
    u16 flags;
    u8 type;
    u8 pad23[5];
    Node_1BD *children;
};
typedef struct {
    s32 unk0;
    void (*draw)(Obj_1BD *, f32 *, s32);
    char pad8[0x14];
} Type_1BD;
extern Type_1BD D_00341400[];
void func_00277010(Obj_1BD *, f32 *);

void func_001BD5D8(Obj_1BD *obj) {
    Node_1BD *node;
    f32 matrix[16];

    if (D_00341400[obj->type].draw != 0 && ((obj->flags ^ 1) & 1)) {
        Type_1BD *type;

        func_00277010(obj, matrix);
        type = &D_00341400[obj->type];
        type->draw(obj, matrix, 0);
    }
    for (node = obj->children; node != 0; node = node->next) {
        if ((node->flags ^ 1) & 1) {
            func_001BD5D8(node->obj);
        }
    }
}
