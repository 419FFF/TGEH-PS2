#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_137848;
typedef struct { s32 unk0; s32 unk4; } Model2_137848;
typedef struct { u8 pad0[0x2C]; s32 *unk2C; } Model_137848;
typedef struct { u8 pad0[0x13]; u8 type; u8 pad14[0x18]; void *model; } Obj_137848;
typedef struct { u8 pad0[0x2C]; void *unk2C; } Linked_137848;
typedef struct { u8 pad0[0x2C]; Model_137848 *model; u8 pad30[0x34]; s32 anim; } Actor_137848;
typedef struct { s32 a; s32 b; f32 c; } Anim_137848;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    Mtx_137848 mtx;
    u8 pad50[0x4C];
    s32 unk9C;
    u8 padA0[0x2A0];
    s32 state;
    u8 pad344[0xC];
    Mtx_137848 start;
    Linked_137848 *linked;
    s32 unk394;
    void *unk398;
    f32 timer;
} Self_137848;

extern f32 D_002DAB30;
extern char D_002E62A8[];
extern char D_002E62B8[];
extern char D_002E74B8[];
extern char D_002E74D0[];
extern void func_0011D0B8(Obj_137848 *);
extern void func_001619A8(s32);
extern void func_00188C70(Actor_137848 *);
extern void func_00189B40(void *, Linked_137848 *);
extern Obj_137848 *func_001C8008(char *);
extern void *func_001C8248(void *, char *, s32);
extern void func_001C90B8(void *);
extern void func_001CE8E0(s32 *, s32, s32, s32, f32, f32);
extern f32 func_001CE968(s32 *);
extern void func_001CE9A0(s32 *, f32);
extern s32 func_001CE9C8(s32 *);
extern void func_0023F9F0(Actor_137848 *);
extern void func_002490E0(void *, s32, f32 *, s32, f32);
extern void func_00274298(Model_137848 *, s32);
extern void func_00274660(void *, Model_137848 *, s32);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(Model_137848 *);
extern void func_00275280(void *, void *);
extern void *func_00275660(void *, char *, s32);
extern void func_002756A8(void *, s32);

static inline void copy_137848(Mtx_137848 *d, Mtx_137848 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void func_00137848(Actor_137848 *a, Self_137848 *p) {
    switch (p->state) {
    case 0:
        p->timer += D_002DAB30;
        if (!(p->timer > 3.0f)) {
            f32 t = func_001CE968(&a->anim);
            if (t > 1605.0f && t < 1610.0f)
                func_00188C70(a);
            break;
        } else {
            f32 frame = func_001CE968(&a->anim);
            Anim_137848 *an = func_001C8248(a, D_002E74B8, 0);
            func_001CE8E0(&a->anim, 1, an->a, an->b, an->c, 0.0f);
            func_001CE9A0(&a->anim, frame);
            p->state = 1;
        }
    case 1:
        if (!func_001CE9C8(&a->anim)) {
            Obj_137848 *s = func_001C8008(*(char **)func_001C8248(p->linked, D_002E62A8, 0));
            f32 m[16] __attribute__((aligned(16)));
            if (s->type == 4) {
                func_002756A8(func_00275660(p->linked->unk2C, D_002E62B8, 0x18), 0);
                func_00275280(s->model, m);
                m[13] += 50.0f;
                func_00274ED8(s->model, m, 0);
                func_0011D0B8(s);
                p->unk9C = 0;
                p->unk0 = 2;
            } else {
                func_00274298(a->model, *a->model->unk2C);
                func_00274660(p->unk398, a->model, 8);
                copy_137848(&p->mtx, &p->start);
                func_00274ED8(a->model, &p->mtx, 1);
                func_002751D8(a->model);
                func_0023F9F0(a);
                func_001619A8(0);
                p->unk9C = 0;
                p->unk0 = 2;
                m[0] = 0.0f;
                m[1] = 0.0f;
                m[2] = 0.0f;
                func_002490E0(func_00275660(p->linked->unk2C, D_002E62B8, 0x18), 0, m, 1, 1000.0f);
            }
            func_00189B40(p->linked->unk2C, p->linked);
            func_001C90B8(func_001C8008(D_002E74D0));
        }
        break;
    }
}
