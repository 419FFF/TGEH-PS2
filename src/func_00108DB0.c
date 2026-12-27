#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; } Model08;
typedef struct { u8 pad[0x34]; void *skel; } Skel08;
typedef struct { u8 pad[0x18]; Skel08 *s; } Anim08;
typedef struct { s32 x, y; f32 z; } Vec08;
typedef struct {
    s32 state; Vec08 *idle; Anim08 *open; void *unkC; void *unk10; s32 *unk14; u8 sense[0xC];
    f32 timer; f32 angle; f32 unk2C; s32 root; s32 nodes[5]; u8 unk48; u8 pad49[3]; s32 spawned; s32 ready;
} State08;
typedef struct { u8 pad[0x24]; u8 pending; u8 pad25[3]; s32 type; } Hit08;
typedef struct Obj08 {
    u8 pad0[0x10]; u16 flags; u8 pad12[0x1A]; Model08 *model; u8 pad30[0x30]; s32 unk60; u8 anim64[0x20];
    void *unk84; u8 pad88[0x10]; void *unk98; u8 pad9C[0x74]; void *unk110;
    u8 pad114[0x3C]; Hit08 hit; u8 pad17C[1];
} Obj08;
typedef struct { u8 pad[0x48]; f32 unk48; u8 pad4C[4]; void *unk50; s32 unk54; u8 pad58[4]; u8 unk5C; } Child08;
typedef struct { u8 pad[0xE0]; void *unkE0; } Sys08;
extern char D_002E4758[], D_002E4760[], D_002E4768[], D_002E4770[], D_002E4778[];
extern f32 D_002DAB30;
extern s32 D_0031BF64;
extern void func_001017B0(Hit08 *, s32, s32, f32);
extern void func_00104D40(Obj08 *);
extern Obj08 *func_00108D20(void);
extern f32 func_00143E10(f32, f32);
extern s32 func_00144600(Obj08 *, void *, s32, f32, f32, s32);
extern void func_00144A08(Obj08 *, f32 *, f32);
extern void spawnPuffOfSmoke(Obj08 *, Obj08 *);
extern void func_00186FE8(Model08 *, Obj08 *);
extern void func_0018A800(u32, Obj08 *, f32, s32);
extern void func_0018A990(Obj08 *);
extern void func_0018F268(Obj08 *);
extern void func_001C90B8(Obj08 *);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern f32 func_001CE368(void *);
extern s32 func_001CE448(void *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern Sys08 *func_0023F970(Model08 *);
extern void func_0023F9F0(Obj08 *);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, f32 *);
extern void func_0025A528(void *, s32, f32 *);
extern void func_00274298(Model08 *, s32);
extern void func_00274660(void *, Model08 *, s32);
extern void func_00274ED8(Model08 *, f32 *, s32);
extern void func_002751D8(Model08 *);
extern void func_00275280(Model08 *, f32 *);
extern void func_002756A8(Model08 *, s32);
extern void func_0028C990(f32 *);
extern void func_0028D020(f32 *, f32 *);
extern void func_0028DDA0(f32 *, f32);
extern void func_0028E660(f32 *);

static inline f32 abs08(f32 x)
{
    return x >= 0.0f ? x : -x;
}

void func_00108DB0(Obj08 *obj)
{
    State08 *s = obj->unk110;
    Hit08 *hit;
    f32 world[16];

    if (!s->ready) {
        s->ready = 1;
        func_001CE8E0(obj->anim64, 2, s->idle->x, s->idle->y, s->idle->z, 0.0f);
        s->state = 1;
        s->root = func_00259C20(s->open->s->skel, D_002E4758);
        s->nodes[0] = func_00259C20(s->open->s->skel, D_002E4760);
        s->nodes[1] = func_00259C20(s->open->s->skel, D_002E4768);
        s->nodes[2] = func_00259C20(s->open->s->skel, D_002E4770);
        s->nodes[3] = func_00259C20(s->open->s->skel, D_002E4778);
        s->nodes[4] = func_00259C20(s->open->s->skel, D_002E4758);
    }
    if (obj->unk60 == 0) func_0018F268(obj);
    switch (s->state) {
    case 1:
        if (func_00144600(obj, s->sense, 0x10, 0.0f, 0.0f, 0) & 1) {
            s->state = 2;
            func_001CE058(s->open, 1, 0, 0x80, 24.0f, 0.1f);
            s->spawned = 0;
        } else if (s->angle != 0.0f) {
            s32 i;
            f32 step = (1.0f - abs08(s->angle) / 3.14159274f) * 0.2f + 0.05f;
            if (step < s->angle) s->angle -= step;
            else if (s->angle < -step) s->angle += step;
            else s->angle = 0.0f;
            func_0028C990(world);
            func_0028DDA0(world, -s->angle * 0.2f);
            for (i = 0; i < 5; i++) func_0025A528(obj->unk98, s->nodes[i], world);
        }
        break;
    case 2: {
        s32 n;
        func_00275280(obj->model, world);
        if (!s->spawned) {
            if (func_001CE368(obj->unk84) >= 119.0f) {
                f32 mtx[16];
                Obj08 *objs[5];
                f32 tmp[16];
                func_00259CD8(s->open->s->skel, s->root, mtx);
                func_0028D020(mtx, world);
                func_0028E660(mtx);
                for (n = 0; n < 5; n++) {
                    objs[n] = func_00108D20();
                    if (objs[n] == 0) break;
                }
                while (n != 0) {
                    Child08 *c;
                    n--;
                    c = objs[n]->unk110;
                    c->unk5C = s->unk48;
                    c->unk48 = 2.0f;
                    c->unk50 = objs[0];
                    c->unk54 = n;
                    func_00274298(objs[n]->model, D_0031BF64);
                    func_00274660(func_0023F970(obj->model)->unkE0, objs[n]->model, 8);
                    func_00275280(obj->model, tmp);
                    func_00274ED8(objs[n]->model, mtx, 0);
                    func_002751D8(objs[n]->model);
                    func_002756A8(objs[n]->model, 1);
                    func_0023F9F0(objs[n]);
                    func_00104D40(objs[n]);
                }
                s->spawned = 1;
            }
        } else if (func_001CE448(s->open) == 0) {
            func_001CE058(s->unkC, 2, 0, 0xFFFF, 24.0f, 0.0f);
            s->state = 3;
            s->timer = 3.0f;
            func_0018A800(0xFF00FF00, obj, 4.375f, s->root);
            break;
        }
        {
            f32 vec[4];
            f32 rot[16];
            f32 step, diff, d;
            func_00144A08(obj, vec, 0.0f);
            step = (1.0f - abs08(s->angle) / 3.14159274f) * 0.2f + 0.05f;
            if (step < 0.05f) step = 0.05f;
            diff = func_00143E10(vec[0], vec[2]) - s->unk2C;
            if (diff > 3.14159274f) diff -= 6.28318548f;
            else if (diff < -3.14159274f) diff += 6.28318548f;
            d = diff - s->angle;
            if (step < d) s->angle += step;
            else if (d < -step) s->angle -= step;
            else s->angle = diff;
            func_0028C990(rot);
            func_0028DDA0(rot, -s->angle * 0.2f);
            for (n = 0; n < 5; n++) func_0025A528(obj->unk98, s->nodes[n], rot);
        }
        break;
    }
    case 3:
        s->timer -= D_002DAB30;
        if (s->timer <= 0.0f && func_001CE368(s->unkC) > 25.5f) {
            func_001CE058(s->open, 1, 0x80, 0xFFFF, 24.0f, 0.1f);
            s->state = 4;
        }
        break;
    case 4:
        if (func_001CE448(s->open) == 0) {
            func_001CE8E0(obj->anim64, 2, s->idle->x, s->idle->y, s->idle->z, 0.0f);
            s->state = 1;
        }
        break;
    case 5:
        if ((obj->model->flags ^ 1) & 1) {
            if (func_001CE448(s->unk10) == 0) {
                func_002756A8(obj->model, 0);
                spawnPuffOfSmoke(obj, obj);
                s->timer = 2.0f;
            }
        } else {
            s->timer -= D_002DAB30;
            if (s->timer <= 0.0f) {
                func_00186FE8(obj->model, obj);
                ((u8 *)obj)[0x175] = 0;
                s->state = 6;
            }
        }
        break;
    case 6:
        func_001C90B8(obj);
        obj->flags = (obj->flags | 0x100) & ~0x80;
        break;
    }
    hit = &obj->hit;
    if (hit->pending) {
        hit->pending = 0;
        if (hit->type == 8 || s->state == 3 || s->state == 4) {
            *s->unk14 = 0;
            func_001017B0(hit, 0, 0, -1.0f);
            func_001CE058(s->unk10, 1, 0, 0xFFFF, 24.0f, 0.2f);
            s->state = 5;
            func_0018A990(obj);
            obj->flags |= 0x80;
        }
    }
}
