#include "common.h"

typedef struct { f32 x, y, z; } V3_;
typedef struct { f32 x, y, z, w; } V4_;
typedef struct { f32 m[4][4]; } Mat_;
typedef struct { u32 start, end; f32 speed; } Anim_;
typedef struct Obj_ {
    char pad0[0x13]; u8 type; char pad14[8]; char **name; char pad20[0xC]; s32 model;
    char pad30[0x34]; char anim[0x84]; V3_ pos;
} Obj_;
typedef struct { s32 type; V3_ *pt; Obj_ *obj; } Entry_;
typedef struct { Entry_ e[201]; s32 count; } List_;
typedef struct {
    s32 state; char pad4[0xC]; char mtx[0x20]; f32 x30; char pad34[4]; f32 x38; char pad3C[0x170]; s32 x1AC;
    char pad1B0[0x10]; s32 x1C0; char pad1C4[0x60]; f32 x224; f32 x228; char pad22C[0x114]; s32 x340;
    Obj_ *x344; V3_ *x348; f32 x34C; s32 x350; s32 x354; s32 x358; s32 x35C[10]; char pad384[0x40];
    s32 x3C4, x3C8, x3CC, x3D0; V3_ x3D4; f32 x3E0; char pad3E4[0x5C]; s32 x440;
} Self_;
extern List_ D_00300B08;
extern char D_002E6240[], D_002E71C0[], D_002E71D0[], D_002E71F0[], D_002E7210[];
f32 func_00101730(f32, f32);
s32 func_00131E98(Entry_ *);
f32 func_00143E10(f32, f32);
void func_001B5880(Obj_ *);
void *func_001C8248(Obj_ *, char *, s32);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
void func_00275280(void *, Mat_ *);
s32 func_00275660(s32, char *, s32);
void func_002756A8(s32, s32);
void func_0028BBF8(V4_ *, V4_ *, V4_ *);
f32 func_0028BE18(V4_ *, V4_ *);
void func_0028D7F8(void *, void *);
s32 func_002C7DC8(char *, char *);

static inline f32 absf_(f32 x) { return x >= 0.0f ? x : -x; }
static inline void copy_(V4_ *d, V3_ *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00131F78(Obj_ *obj, Self_ *self)
{
    u32 j;
    s32 i;

    for (j = 0; j != 10; j++)
        self->x35C[j] = 0;
    self->x350 = self->x440;
    self->x358 = func_00275660(obj->model, D_002E6240, 0);
    func_002756A8(self->x358, 1);
    self->x1C0 = 1;
    self->x340 = 0;
    switch (self->x350) {
    case 5: {
        V3_ *d = func_001C8248(obj, D_002E71C0, 0);
        V3_ *v = &self->x3D4;
        Anim_ *a;
        v->x = d->x;
        v->y = d->y;
        v->z = d->z;
        a = func_001C8248(obj, D_002E71D0, 0);
        func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.0f);
        self->x350 = 6;
        self->x3C8 = 0;
        self->x3CC = 0;
        self->x3C4 = 0;
        self->x3E0 = 0.0f;
        self->x224 = 0.0f;
        self->x228 = 0.0f;
        if (self->x1AC) {
            self->x3D0 = 1;
            self->x1AC = 0;
        } else {
            self->x3D0 = 0;
        }
        func_001B5880(obj);
        break;
    }
    case 1: {
        Anim_ *a = func_001C8248(obj, D_002E71F0, 0);
        V4_ pos;
        V4_ target;
        Obj_ *found;
        V3_ *vec;
        f32 best;
        List_ *list;

        self->x354 = 0;
        found = 0;
        vec = 0;
        best = 62500.0f;
        func_001CE8E0(obj->anim, 1, a->start, a->end, a->speed, 0.2f);
        self->x350 = 2;
        list = &D_00300B08;
        copy_(&pos, &obj->pos);
        func_0028D7F8(&pos, self->mtx);
        for (i = 0; i != list->count; i++) {
            Mat_ m;
            if (list->e[i].obj && func_00131E98(&list->e[i])) {
                if ((list->e[i].obj->type == 4 && func_002C7DC8(D_002E7210, *list->e[i].obj->name) == 0)
                    || list->e[i].obj->type == 0x4F) {
                    Obj_ *o = list->e[i].obj;
                    f32 d;
                    func_00275280((void *)o->model, &m);
                    copy_(&target, &o->pos);
                    func_0028D7F8(&target, &m);
                    d = func_0028BE18(&pos, &target);
                    if (d < best) {
                        vec = 0;
                        found = o;
                        best = d;
                    }
                }
                if (list->e[i].type == 1) {
                    Obj_ *o = list->e[i].obj;
                    if (o && (o->type == 0x19 || o->type == 0x17)) {
                        f32 d;
                        func_00275280((void *)o->model, &m);
                        copy_(&target, &o->pos);
                        func_0028D7F8(&target, &m);
                        d = func_0028BE18(&pos, &target);
                        if (d < best) {
                            vec = 0;
                            found = o;
                            best = d;
                        }
                    }
                }
                if (list->e[i].pt) {
                    V3_ *p = list->e[i].pt;
                    Obj_ *o = list->e[i].obj;
                    f32 d;
                    func_00275280(p, &m);
                    copy_(&target, p);
                    func_0028D7F8(&target, &m);
                    d = func_0028BE18(&pos, &target);
                    if (d < best) {
                        vec = p;
                        found = o;
                        best = d;
                    }
                }
            }
        }
        self->x34C = func_00143E10(self->x30, self->x38);
        {
            V4_ from;
            Mat_ m;
            V4_ diff;

            if (vec) {
                func_00275280(vec, &m);
                copy_(&target, vec);
            } else if (found) {
                func_00275280((void *)found->model, &m);
                copy_(&target, &found->pos);
            }
            if (found || vec) {
                func_0028D7F8(&target, &m);
                copy_(&from, &obj->pos);
                func_0028D7F8(&from, self->mtx);
                func_0028BBF8(&diff, &target, &from);
                diff.y = 0.0f;
                if (absf_(func_00101730(func_00143E10(diff.x, diff.z), self->x34C)) > 1.0471976f) {
                    vec = 0;
                    found = 0;
                }
            }
        }
        self->x344 = found;
        self->x348 = vec;
        break;
    }
    }
    self->state = 0x1B;
}
