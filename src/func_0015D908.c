#include "common.h"

typedef struct Obj_15D908 Obj_15D908;
typedef struct Node_15D908 {
    Obj_15D908 *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Node_15D908 *next;
} Node_15D908;
struct Obj_15D908 {
    u8 pad0[0x20];
    u16 flags20;           /* 0x20 */
    u8 type;               /* 0x22 */
    u8 pad23[5];
    Node_15D908 *children; /* 0x28 */
    u8 pad2C[0xAC];
    f32 radius;            /* 0xD8 */
};
typedef struct {
    u8 pad0[0x10];
    s32 count;
    Obj_15D908 **items;
} List_15D908;
extern s32 D_003413B8;
void func_00275280(Obj_15D908 *, f32 (*)[4]);
void func_0028D740(f32 *, Obj_15D908 *, f32 (*)[4]);
f32 func_0028BE18(f32 *, void *);
void func_0026E540(void);
void func_0026E588(void);
Obj_15D908 **func_0026E1B0(Obj_15D908 **, s32, s32, s32);

void func_0015D908(List_15D908 *list, Obj_15D908 *obj, void *pos, f32 range)
{
    Node_15D908 *n;

    if (obj->type == D_003413B8 && ((obj->flags20 ^ 1) & 1)) {
        f32 v[4];
        f32 m[4][4];

        func_00275280(obj, m);
        func_0028D740(v, obj, m);
        if (func_0028BE18(v, pos) <= (range + obj->radius) * (range + obj->radius)) {
            if (!(list->count & 0x1F)) {
                func_0026E540();
                list->items = func_0026E1B0(list->items, (list->count + 0x20) * 4, 1, 0);
                func_0026E588();
            }
            list->items[list->count++] = obj;
        }
    }
    for (n = obj->children; n != 0; n = n->next) {
        if (!(n->flags & 0x18)) {
            func_0015D908(list, n->obj, pos, range);
        }
    }
}
