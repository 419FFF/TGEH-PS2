#include "common.h"

typedef struct NodeE { struct NodeE *next; s32 pad; s32 data; } NodeE;
typedef struct { NodeE *head; u8 pad[0x30]; s32 h; } ListE;
extern void func_001CE528(s32);
extern void func_0025A1C8(s32);
void func_001CDE70(ListE *p) {
    NodeE *n;
    for (n = p->head; n != NULL; n = n->next) {
        func_001CE528(n->data);
    }
    if (p->h != 0) {
        func_0025A1C8(p->h);
    }
}

typedef struct { u8 pad[0x10]; s32 x; u8 pad2[4]; } ItemD;
typedef struct { NodeE *head; u8 pad[0xC]; u32 count; ItemD *items; } ListD;
extern void func_001CDCC8(s32);
extern void func_00256760(s32);
extern void func_0026E310(void *);
void func_001CDDD0(ListD *p) {
    u32 i;
    while (p->head != NULL) {
        func_001CDCC8(p->head->data);
    }
    for (i = 0; i < p->count; i++) {
        func_00256760(p->items[i].x);
    }
    func_0026E310(p->items);
}

typedef struct { u8 pad[0x1C]; s8 flag; } ObjF;
typedef struct NodeF { struct NodeF *next; s32 pad; ObjF *obj; } NodeF;
typedef struct { NodeF *head; u8 pad[0x30]; s32 h; } ListF;
extern s32 func_001CE6E0(ObjF *);
extern s32 func_0025A238(s32);
s32 func_001CDFC8(ListF *p) {
    NodeF *n;
    for (n = p->head; n != NULL; n = n->next) {
        if (n->obj->flag != 0) {
            if (func_001CE6E0(n->obj) == 0) {
                return 0;
            }
        }
    }
    if (p->h != 0) {
        if (func_0025A238(p->h) == 0) {
            return 0;
        }
    }
    return 1;
}

typedef struct { f32 x, y, z; } PickVec;
typedef struct { u8 pad[0xE4]; f32 scaleX; f32 scaleY; } PickCamera;
extern PickCamera *D_00327A88;
extern void func_00275280(PickCamera *, f32 (*)[4]);
static inline void toView(PickVec *d, PickVec *v, f32 x, f32 y) {
    f32 sx = D_00327A88->scaleX;
    f32 sy = D_00327A88->scaleY;

    y = y / 480.0f;
    v->z = d->z = 1.0f;
    d->x = v->x = (x - 1.0f) / sx;
    d->y = v->y = (1.0f - y) / sy;
}
void func_001CA528(PickVec *out, f32 x, f32 y) {
    f32 mtx[4][4];
    PickVec v;

    func_00275280(D_00327A88, mtx);
    toView(out, &v, x * 2.0f / 640.0f, y * 2.0f);
}
