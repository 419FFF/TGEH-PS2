#include "common.h"

typedef struct Obj Obj;
typedef struct Node { Obj *obj; s32 pad4[2]; struct Node *next; } Node;
typedef struct { void *model; u8 anim[0x38]; Obj *owner; } Seat;
typedef struct { u8 pad0[0x2E]; u16 count; Seat seat[1]; } Rider;
struct Obj {
    u8 pad0[0x22]; u8 type; u8 pad23[5]; Node *list; Obj *model; u8 pad30[0x114 - 0x30];
    void *x114; s32 x118; u8 pad11C[8]; Obj *x124; u8 pad128[0x18]; s32 x140;
};
typedef struct { f32 m[4][4]; } Mtx;
extern s32 D_003413B8;
extern void func_00275280(void *, Mtx *);
extern void func_002756A8(void *, s32);
extern f32 func_001CE968(void *);
extern void func_0010C650(Obj *);
extern void func_001C6280(void *, void *);
extern void func_00274ED8(void *, Mtx *, s32);
extern void func_002751D8(void *);
extern void func_00274660(s32, void *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);

void func_0010C6F0(Obj *obj)
{
    Mtx mtx;
    s32 h;
    Rider *r;
    void *anim;
    Obj *o;
    Obj *w;
    Node *n;
    u32 i, best;
    f32 bestv, v;

    h = *(s32 *)obj->model->model;
    r = obj->x114;
    func_00275280(obj->model, &mtx);
    func_002756A8(obj->model, 0);
    o = obj->model;
    if (o->type == D_003413B8) {
        anim = o->x114;
    } else {
        anim = NULL;
        for (n = o->list; n != NULL; n = n->next) {
            if (n->obj->type == D_003413B8) {
                anim = n->obj->x114;
                break;
            }
        }
    }
    best = 0xFF;
    bestv = -1.0f;
    i = 0;
    if (i < r->count && r->seat[i].owner != NULL) {
        do {
            w = r->seat[i].owner;
            if (w->x140 == 0) {
                v = func_001CE968(r->seat[i].anim);
                if (v > bestv) {
                    bestv = v;
                    best = i;
                }
            }
            i++;
        } while (i < r->count && r->seat[i].owner != NULL);
    }
    if (i >= r->count) {
        func_0010C650(r->seat[best].owner);
        i = best;
    }
    r->seat[i].owner = obj;
    obj->x118 = i;
    func_001C6280(r->seat[i].model, anim);
    func_002756A8(r->seat[i].model, 1);
    func_00274ED8(r->seat[i].model, &mtx, 0);
    func_002751D8(r->seat[i].model);
    func_00274660(h, r->seat[i].model, 8);
    func_001CE8E0(r->seat[i].anim, 1, 1, 0xFFFF, 24.0f, 0.0f);
    obj->x124 = obj->model;
    obj->model = r->seat[i].model;
}
