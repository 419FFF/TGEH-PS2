#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx22D;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_22D;
typedef struct { f32 x, y, z; } V3_22D;
typedef struct { s32 type; f32 x, y, z, t; char rest[0x14C]; } Par22D;
typedef struct Obj22D { char pad0[0x2C]; struct Model22D *model; char pad30[0x34]; char anim[0x84]; V3_22D posE8; s32 padF4; f32 unkF8; } Obj22D;
typedef struct Model22D { s32 unk0; char pad4[0x28]; struct Model22D *unk2C; } Model22D;
typedef struct { char pad0[0x48]; u32 *anim; char pad4C[0x114]; f32 unk160; } Sub22D;
typedef struct {
    char pad0[0x26C];
    s32 unk26C;
    f32 unk270;
    char pad274[0xC];
    u32 state;
    Obj22D *obj;
    Obj22D *obj2;
    s32 pad28C;
    Mtx22D mtx290;
    s32 unk2D0;
    f32 unk2D4;
    s32 unk2D8;
    f32 unk2DC[3];
    f32 unk2E8;
    f32 unk2EC;
    u32 *unk2F0;
    char sub2F4[0x140];
    V3_22D unk434;
    char pad440[0x14];
    f32 unk454;
    char pad458[0x100];
    char unk558[0xBC];
    s32 unk614;
} G22D;
typedef struct { char pad[0x2C]; Model22D *model; } P22D;
typedef struct { char pad[0x10]; char *tab; } Pad22D;
extern G22D D_00337EC0;
extern f32 D_002DAB30;
extern P22D *D_00337EB0;
extern Pad22D *D_0031BEC4;
extern s32 D_00320058, D_003279B8, D_003279BC;
extern Model22D *D_00327A88;
extern char D_002F5CF8[], D_002F5D10[], D_002F5D20[];
extern s32 func_0013E580(void);
extern void func_001412E0(V4_22D *, f32 *, f32);
extern f32 func_00143E10(f32, f32);
extern void func_00144150(Mtx22D *, V4_22D *, V4_22D *, s32, f32);
extern void func_00144B30(char *, s32, s32, V4_22D *, f32, f32);
extern void func_00144CF0(Obj22D *, Mtx22D *, V4_22D *, s32, f32, f32, f32);
extern void func_0014DA68(Obj22D *, char *);
extern void func_00173830(Obj22D *, Mtx22D *, Par22D *);
extern u32 *func_001C8248(Obj22D *, char *, s32);
extern s32 func_001C8678(s32, char *);
extern void func_001C8F70(Obj22D *);
extern void func_001C90B8(Obj22D *);
extern void func_001CE8E0(char *, s32, s32, s32, f32, f32);
extern f32 func_001CE968(char *);
extern s32 func_001CE9C8(char *);
extern void func_0022CFF0(Obj22D *);
extern void func_0022D100(Obj22D *);
extern void func_0022D270(Obj22D *);
extern void func_00253FE8(s32, s32);
extern void func_00274ED8(Model22D *, void *, s32);
extern void func_002751D8(Model22D *);
extern void func_00275280(Model22D *, void *);
extern void func_002756A8(Model22D *, s32);
extern void func_0028BA40(f32 *, V4_22D *);
extern void func_0028C1C8(f32 *, V4_22D *);
extern void func_0028C3A8(V4_22D *, f32 *, f32);
extern void func_0028D5A8(V4_22D *, Mtx22D *);
extern void func_0028D7F8(V4_22D *, Mtx22D *);
extern void func_0028DDA0(Mtx22D *, f32);
extern void func_002C5700(void *, s32, s32);

#define BEB4 (*(P22D **)&D_0031BEB4)
#define CP(d, s, i) (d)->m[0][i] = (s)->m[0][i]

void func_0022D508(Obj22D *self) {
    Mtx22D m0;
    G22D *g = &D_00337EC0;
    Obj22D *o = g->obj2;

    switch (g->state) {
    case 0:
        break;
    case 1:
        func_002756A8(o->model, 1);
        func_001C8F70(o);
        func_00274ED8(o->model, &g->mtx290, 0);
        func_002751D8(o->model);
        g->unk2D4 = 0.0f;
        g->state = 2;
        break;
    case 2: {
        f32 limit;
        f32 dx, dy, dz;

        g->unk2D4 += D_002DAB30;
        limit = 1.5f;
        if (g->unk2D0)
            limit = 3.0f;
        if (g->unk2D4 > limit) {
            func_001C90B8(o);
            g->state = 0;
        } else {
            Mtx22D a;
            V4_22D v;
            Mtx22D b, c, d, e;

            func_00275280(o->model, &a);
            func_0028C3A8(&v, a.m[2], D_002DAB30 * 1200.0f);
            func_0028BA40(a.m[3], &v);
            func_00274ED8(o->model, &a, 0);
            func_00275280(o->model, &b);
            func_00275280(D_00337EB0->model, &c);
            func_00275280(BEB4->model, &d);
            func_00275280(self->model, &e);
            dx = __builtin_fabsf(c.m[3][0] - b.m[3][0]);
            dz = __builtin_fabsf(c.m[3][2] - b.m[3][2]);
            if (dx < 60.0f && dz < 60.0f && !g->unk2D0) {
                func_0028DDA0(&a, 3.14159265f);
                func_00274ED8(o->model, &a, 0);
                g->unk2D0 = 1;
            }
            dx = __builtin_fabsf(d.m[3][0] - b.m[3][0]);
            dy = __builtin_fabsf(d.m[3][1] - b.m[3][1] + 120.0f);
            dz = __builtin_fabsf(d.m[3][2] - b.m[3][2]);
            if (!func_0013E580() && dy < 180.0f && dx < 60.0f && dz < 60.0f && !g->unk2D0)
                func_0022D100(self);
            dx = __builtin_fabsf(e.m[3][0] - b.m[3][0]);
            dz = __builtin_fabsf(e.m[3][2] - b.m[3][2]);
            if (dx < 60.0f && dz < 60.0f && g->unk2D0)
                func_0022CFF0(self);
        }
        break;
    }
    case 5: {
        Par22D q;
        func_00275280(g->obj->model, &m0);
        func_002C5700(&q, 0, 0x160);
        q.type = 0x19;
        q.y = -10.0f;
        q.t = self->unkF8 * 0.25f;
        q.x = 0.0f;
        q.z = 0.0f;
        func_00173830(g->obj, &m0, &q);
        func_00274ED8(g->obj->model, &m0, 1);
        func_00274ED8(BEB4->model, &m0, 1);
        g->unk2E8 += D_002DAB30;
        if (g->unk2E8 > 5.0f) {
            func_0022D270(self);
            break;
        }
        if (!g->unk2D8) {
            V4_22D dir;
            Mtx22D cam;

            dir.x = *(f32 *)(D_0031BEC4->tab + D_003279B8 * 0x18);
            dir.z = *(f32 *)(D_0031BEC4->tab + D_003279BC * 0x18);
            if (dir.x != 0.0f || dir.z != 0.0f) {
                u32 *anim;
                func_00275280(D_00327A88, &cam);
                dir.y = 0.0f;
                func_0028D5A8(&dir, &cam);
                dir.y = 0.0f;
                func_0028C1C8(g->unk2DC, &dir);
                g->unk2D8 = 1;
                anim = func_001C8248(g->obj, D_002F5CF8, 0);
                func_001CE8E0(g->obj->anim, 1, anim[0], anim[1], *(f32 *)&anim[2], 0.2f);
            }
        } else {
            Mtx22D m1, m2;
            f32 f;

            func_00275280(g->obj->model, &m1);
            CP(&m2, &m1, 0); CP(&m2, &m1, 1); CP(&m2, &m1, 2); CP(&m2, &m1, 3);
            CP(&m2, &m1, 4); CP(&m2, &m1, 5); CP(&m2, &m1, 6); CP(&m2, &m1, 7);
            CP(&m2, &m1, 8); CP(&m2, &m1, 9); CP(&m2, &m1, 10); CP(&m2, &m1, 11);
            CP(&m2, &m1, 12); CP(&m2, &m1, 13); CP(&m2, &m1, 14); CP(&m2, &m1, 15);
            if (!func_001CE9C8(g->obj->anim))
                g->unk2D8 = 0;
            else
                func_001412E0((V4_22D *)&m1, g->unk2DC, 0.5f);
            f = func_001CE968(g->obj->anim);
            if ((f32)g->unk2F0[0] <= f && f <= (f32)g->unk2F0[1]) {
                V4_22D v;
                Par22D q2;
                func_0028C3A8(&v, m1.m[2], g->unk2EC * D_002DAB30);
                func_002C5700(&q2, 0, 0x160);
                q2.type = 0x19;
                q2.x = v.x;
                q2.z = v.z;
                q2.y = -10.0f;
                q2.t = self->unkF8 * 0.25f;
                func_00173830(g->obj, &m1, &q2);
                func_00274ED8(g->obj->model, &m1, 1);
                func_00274ED8(BEB4->model, &m1, 1);
                if (BEB4->model->unk2C->unk0 != g->unk614) {
                    func_00274ED8(g->obj->model, &m2, 1);
                    func_00274ED8(BEB4->model, &m2, 1);
                }
            }
        }
        break;
    }
    case 6: {
        Mtx22D m1;
        V4_22D p;
        V4_22D q;
        u32 *r;
        V3_22D *s, *t, *u;
        Sub22D *w;

        w = (Sub22D *)g->sub2F4;
        r = func_001C8248(g->obj, D_002F5D10, 0);
        g->state = 7;
        func_0014DA68(g->obj, g->sub2F4);
        func_00275280(self->model, &m1);
        s = &g->obj->posE8;
        p.x = s->x;
        p.y = s->y;
        p.z = s->z;
        func_0028D7F8(&p, &m1);
        t = &g->unk434;
        t->x = p.x;
        t->y = p.y;
        t->z = p.z;
        func_00144B30(g->unk558, g->unk26C, -2, &p, 70.0f, *(f32 *)r);
        w->unk160 = func_00143E10(m1.m[2][0], m1.m[2][2]);
        func_001CE8E0(g->obj->anim, 2, w->anim[0], w->anim[1], *(f32 *)&w->anim[2], 0.2f);
        g->unk270 = 0.0f;
        break;

    case 7:
        if (g->unk270 > -0.5f) {
            g->unk270 += D_002DAB30;
            if (g->unk270 > 2.0f) {
                g->unk270 = -1.0f;
                func_00253FE8(func_001C8678(D_00320058, D_002F5D20), 0);
            }
        }
        s = &g->obj->posE8;
        u = &g->unk434;
        p.x = s->x;
        p.y = s->y;
        p.z = s->z;
        q.x = u->x;
        q.y = u->y;
        q.z = u->z;
        func_00144150(&m1, &p, &q, 0, g->unk454);
        func_00144CF0(g->obj, &m1, &q, 0, 0.0f, 0.0f, 0.0f);
        func_00274ED8(g->obj->model, &m1, 0);
        break;
    }
    }
}
