#include "common.h"

typedef struct { f32 m[4][4]; } Mtx109;
typedef struct { f32 x, y, z; } Vec109;
typedef struct { char pad0[0x2C]; void *model; } Obj109;
typedef struct { Obj109 *obj; s32 state; f32 speed; f32 vy; f32 timer; } Item109;
typedef struct { char pad0[0x2C]; void *model; char pad30[0x68]; void *anim; } Self109;
typedef struct { char pad0[0x10]; Obj109 *obj; char pad14[0x10]; u8 hit; } Hit109;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0xB8];
    f32 pos[3];
    f32 rot[2];
    f32 height;
    char pad100[0x50];
    Hit109 x150;
} Cam109;

extern f32 D_002DAB30;
extern char D_002E47E0[];
extern Vec109 D_002E47F0;
#define CAM (*(Cam109 **)&D_0031BEB4)
extern s32 func_00101050(Cam109 *);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, Mtx109 *);
extern s32 func_002648D0(f32 *, Mtx109 *, f32 *);
extern void func_00274ED8(void *, Mtx109 *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, Mtx109 *);
extern void func_002756A8(void *, s32);
extern void func_0028BA40(f32 *, f32 *);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028CBA0(Mtx109 *, Mtx109 *, Mtx109 *);
extern void func_0028D020(Mtx109 *, Mtx109 *);
extern void func_0028D298(Mtx109 *);
extern void func_0028D7F8(f32 *, Mtx109 *);
extern void *func_002C5700(void *, s32, s32);

static inline void copy109(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00109810(Self109 *self, char *group, s32 index) {
    Item109 *item = (Item109 *)(group + (index * sizeof(Item109) + 0x2F0));
    Mtx109 mtx;
    Mtx109 tmp;

    switch (item->state) {
    case 0:
        func_002756A8(item->obj->model, 0);
        break;
    case 1: {
        s32 node;

        func_002756A8(item->obj->model, 1);
        item->state = 2;
        func_00275280(self->model, &mtx);
        node = func_00259C20(self->anim, D_002E47E0);
        func_00259CD8(self->anim, node, &tmp);
        func_0028D020(&tmp, &mtx);
        func_00274ED8(item->obj->model, &tmp, 0);
        func_002751D8(item->obj->model);
        item->speed = 2000.0f;
        item->vy = -10.0f;
        item->timer = 0.0f;
        break;
    }
    case 2: {
        Mtx109 world;
        Mtx109 rel;

        item->timer += D_002DAB30;
        if (item->timer > 5.0f) {
            func_002756A8(item->obj->model, 0);
            item->state = 0;
        }
        func_00275280(item->obj->model, &mtx);
        item->speed *= 0.8f;
        item->vy += D_002DAB30 * 14.0f;
        func_0028C3A8(tmp.m[0], mtx.m[2], D_002DAB30 * item->speed);
        tmp.m[0][1] += item->vy * D_002DAB30;
        func_0028BA40(mtx.m[3], tmp.m[0]);
        func_00274ED8(item->obj->model, &mtx, 0);
        copy109(tmp.m[1], CAM->pos);
        tmp.m[1][2] += 2.0f * CAM->height;
        func_00275280(CAM->model, &world);
        func_0028D7F8(tmp.m[1], &world);
        copy109(world.m[3], tmp.m[1]);
        *(Vec109 *)tmp.m[2] = D_002E47F0;
        func_0028D298(&mtx);
        func_0028CBA0(&rel, &world, &mtx);
        if (func_002648D0(tmp.m[2], &rel, (f32 *)((char *)CAM + 0xF4)) && !func_00101050(CAM)) {
            Hit109 *hit = &CAM->x150;
            hit->hit = 1;
            hit->obj = item->obj;
            item->state = 3;
        }
        break;
    }
    case 3:
        item->timer += D_002DAB30;
        if (item->timer > 5.0f) {
            func_002756A8(item->obj->model, 0);
            item->state = 0;
        }
        func_00275280(item->obj->model, &mtx);
        item->vy += D_002DAB30 * 14.0f;
        func_002C5700(tmp.m[0], 0, 0xC);
        tmp.m[0][1] += item->vy * D_002DAB30;
        func_0028BA40(mtx.m[3], tmp.m[0]);
        func_00274ED8(item->obj->model, &mtx, 0);
        break;
    }
}
