#include "common.h"

typedef struct { f32 x, y, z, w; } V4_;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_;
typedef struct { u32 start, end; f32 speed; } Anim_;
typedef struct { s32 flag; s32 pad[4]; } Slot_;
typedef struct {
    s32 state; char pad4[0x7C]; s32 x80; Anim_ *x84; char pad88[0x48]; Anim_ *xD0; f32 *xD4; char padD8[0x10];
    s32 xE8; char padEC[8]; f32 xF4; char padF8[0x10]; f32 x108; char pad10C[0x14]; s32 x120;
    char pad124[0x9C]; f32 x1C0; char pad1C4[4]; f32 x1C8; char pad1CC[0x11C]; f32 x2E8; s32 x2EC;
    char pad2F0[4];
    union {
        Slot_ slot[3];
        struct { char pad[0x38]; f32 x32C; f32 x330; } t;
    } u;
    s32 x334; s32 x338; u8 x33C;
} State_;
typedef struct {
    char pad0[0x2C]; s32 model; char pad30[0x34]; char anim[0x34]; s32 x98; char pad9C[0x4C]; V4_ pos;
    char padF8[0x18]; State_ *state;
} Obj_;
extern f32 D_002DAB30;
extern char D_002E47A0[];
extern s32 D_0031BF58;
extern Obj_ *D_0031beb4;
s32 func_00101050(Obj_ *);
void func_00109810(Obj_ *, State_ *, s32);
f32 func_00109BC8(Obj_ *);
void func_001414B0(s32, s32, s32);
void func_001415B0(s32, f32 *);
s32 func_00141F60(s32, f32 *, f32);
void func_00142EB0(s32, s32, f32, f32, f32, f32);
void func_00153D08(Obj_ *, s32 *);
void func_00153EC8(Obj_ *, s32 *);
void func_0016E2F8(Mat_ *, V4_ *, s32);
Anim_ *func_001C8248(Obj_ *, char *, s32);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
void func_001CE918(void *);
f32 func_001CE968(void *);
s32 func_001CE9C8(void *);
void func_0025A528(s32, s32, Mat_ *);
void func_0025A6B0(s32);
void func_0026D990(s32);
void func_0026D9D0(void);
void func_00275280(s32, Mat_ *);
void func_00275300(s32, s32 *);
void func_0028C0A0(V4_ *);
void func_0028C990(Mat_ *);
void func_0028D6C0(V4_ *, s32);
void func_0028D7F8(V4_ *, s32);
void func_002C5700(void *, s32, u32);

#define PLAYER D_0031beb4

#define CHECK_FRONT(d, h1, h2) \
    { \
        Obj_ *p = PLAYER; \
        V4_ *src = &p->pos; \
        pos.x = src->x; \
        pos.y = src->y; \
        pos.z = src->z; \
        pos.w = src->w; \
        func_00275300(p->model, &h1); \
        func_0028D7F8(&pos, h1); \
        d.x = pos.x - s->x1C0; \
        d.y = 0.0f; \
        d.z = pos.z - s->x1C8; \
        if (d.x * d.x + d.z * d.z < 250000.0f) { \
            func_0028C0A0(&d); \
            func_00275300(obj->model, &h2); \
            func_0028D6C0(&d, h2); \
            if (d.z > 0.5f) { \
                Anim_ *a2 = func_001C8248(obj, D_002E47A0, 0); \
                func_001CE8E0(obj->anim, 1, a2->start, a2->end, a2->speed, 0.2f); \
                s->state = 2; \
                s->x2EC = 1; \
            } \
        } \
    }

void func_00109F50(Obj_ *obj)
{
    State_ *s = obj->state;
    s32 alert = 0;
    s32 i;
    f32 f;
    f32 step;

    {
        V4_ pos;
        V4_ d1;
        V4_ d2;
        s32 h1, h2, h3, h4;

        switch (s->state) {
        case 0:
            s->x80 = 2;
            func_00153EC8(obj, &s->x80);
            s->state = 1;
            break;
        case 1:
            func_00153D08(obj, &s->x80);
            if (s->x120 == 0x17)
                CHECK_FRONT(d1, h1, h2)
            break;
        case 2:
            if (func_00101050(obj)) {
                func_001CE918(obj->anim);
                s->state = 1;
                break;
            }
            alert = 1;
            if (s->x2EC) {
                if (s->x2E8 <= func_001CE968(obj->anim)) {
                    s32 j;
                    s->x2EC = 0;
                    for (j = 0; j < 3; j++) {
                        if (s->u.slot[j].flag == 0) {
                            s->u.slot[j].flag = 1;
                            break;
                        }
                    }
                }
            } else {
                alert = 0;
            }
            if (!func_001CE9C8(obj->anim)) {
                Anim_ *a = s->x84;
                s->state = 3;
                func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.2f);
                s->u.t.x32C = 0.0f;
                CHECK_FRONT(d2, h3, h4)
            }
            break;
        case 3:
            if (func_00101050(obj)) {
                func_001CE918(obj->anim);
                s->state = 1;
            }
            s->u.t.x32C += D_002DAB30;
            if (s->u.t.x32C > 0.5f) {
                Mat_ m;
                s->state = 1;
                func_00275280(PLAYER->model, &m);
                func_001415B0(s->xE8, &s->x1C0);
                func_001414B0(s->xE8, 1, 0);
                if (!func_00141F60(s->xE8, m.m[3], s->xF4)) {
                    Anim_ *a = s->xD0;
                    func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.2f);
                    func_00142EB0(s->xE8, 0, *s->xD4, D_002DAB30, s->x108, 0.0f);
                    s->x120 = 0x17;
                } else {
                    s->x120 = 0x11;
                }
                s->state = 1;
            }
            break;
        }
    }
    if (s->x120 == 0x83)
        s->state = 4;
    step = 0.1f;
    if (alert) {
        f = func_00109BC8(obj);
        s->x33C = 0;
    } else {
        f = 0.0f;
    }
    if (!s->x33C) {
        if (s->u.t.x330 == 0.0f && !alert) {
            s->x33C = 1;
            func_0025A6B0(obj->x98);
        }
        if (!s->x33C) {
            Mat_ m;
            V4_ v;

            if (s->u.t.x330 + step < f)
                s->u.t.x330 = s->u.t.x330 + step;
            else if (s->u.t.x330 - step > f)
                s->u.t.x330 = s->u.t.x330 - step;
            else
                s->u.t.x330 = f;
            func_0028C990(&m);
            func_002C5700(&v, 0, sizeof(v));
            v.y = 1.0f;
            v.w = s->u.t.x330;
            func_0016E2F8(&m, &v, 0);
            func_0026D990(D_0031BF58);
            func_0025A528(obj->x98, s->x338, &m);
            func_0026D9D0();
        }
    }
    for (i = 0; i != 3; i++)
        func_00109810(obj, s, i);
}
