#include "common.h"

typedef struct { f32 x, y, z, pad; } V227;
typedef struct { f32 m[4][4]; } M227;
typedef struct { u8 pad0[0x2C]; s32 model; u8 pad30[8]; f32 width; } O227;
typedef struct { O227 *obj; s32 pad4; s32 active; s32 padC; } I227;
typedef struct { u8 pad0[0x44]; I227 items[40]; I227 *order[40]; } L227;

extern s32 D_002DC07C[];
extern void func_0028C990(M227 *);
extern void func_0028D020(M227 *, L227 *);
extern void func_00274ED8(s32, M227 *, s32);
extern void func_002751D8(s32);
extern void func_002756A8(s32, s32);

static inline void set227(V227 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void setpos227(M227 *m, V227 *v) { m->m[3][0] = v->x; m->m[3][1] = v->y; m->m[3][2] = v->z; }

void func_00227FF8(void *unused, L227 *list)
{
    V227 pos;
    M227 mtx;
    s32 i;

    for (i = 0; i != D_002DC07C[0]; i++) {
        func_0028C990(&mtx);
        set227(&pos, 0.0f, 0.0f, 0.0f);
        pos.z += (f32)i * 2.0f * list->items[0].obj->width;
        list->items[i].active = 1;
        list->order[i] = &list->items[i];
        setpos227(&mtx, &pos);
        func_0028D020(&mtx, list);
        func_00274ED8(list->items[i].obj->model, &mtx, 0);
        func_002751D8(list->items[i].obj->model);
        func_002756A8(list->items[i].obj->model, 1);
    }
}
