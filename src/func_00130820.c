#include "common.h"

typedef struct { f32 m[4][4]; } Mtx308;
typedef struct { f32 x, y, z; s32 mode; } Vel308;
typedef struct {
    s32 type;
    f32 disp[3];
    char pad10[0x30];
    s32 flags;
    char pad44[0x50];
    f32 height;
    s32 surface;
    f32 vec9C[3];
    char padA8[0x98];
    s32 extra;
    s32 pad144;
    void (*callback)();
    char pad14C[0x14];
} Query308;
typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[0x1C];
    s32 model;
    char pad30[0x34];
    s32 anim;
    char pad68[0x30];
    s32 skel;
    char pad9C[0x4C];
    f32 pos[3];
    f32 ofs[3];
} Obj308;
typedef struct {
    s32 unk0;
    char pad4[0xC];
    Mtx308 m;
    char pad50[0x48];
    f32 unk98[3];
    char padA4[0xFC];
    s32 unk1A0;
    char pad1A4[0x1C];
    s32 unk1C0;
    char pad1C4[0x18];
    s32 unk1DC;
    char pad1E0[0x160];
    Vel308 vel;
    char pad350[0x1C];
    s32 unk36C;
    char pad370[0xC];
    s32 unk37C;
    char pad380[8];
    f32 unk388, unk38C;
    char pad390[0x28];
    s32 unk3B8;
    f32 unk3BC[3];
    char pad3C8[0x78];
    s32 unk440;
} State308;
typedef struct { s32 a, b; f32 c; } Anim308;
extern f32 D_002DAB30;
extern f32 D_003006A8[4];
extern char D_002E6598[], D_002E6688[], D_002E7098[], D_002E70F8[];
extern void func_00123F20();
void func_0012E3C8(Obj308 *, State308 *, Query308 *);
void func_0012F550(Obj308 *, State308 *);
void func_00173830(Obj308 *, Mtx308 *, Query308 *);
void func_00174500(void);
s32 func_001C8008(char *);
s32 func_001C8248(Obj308 *, char *, s32);
void func_001C90B8(s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_00259C20(s32, char *);
void func_00259CD8(s32, s32, Mtx308 *);
void func_00274ED8(s32, Mtx308 *, s32);
void func_002751D8(s32);
void func_00275280(s32, Mtx308 *);
void func_0028BA40(f32 *, f32 *);
f32 func_0028BF30(f32 *);
void func_0028C0A0(f32 *);
void func_0028C3A8(f32 *, f32 *, f32);
void func_0028C4B8(Mtx308 *, f32 *, f32 *);
void func_0028C990(Mtx308 *);
void func_0028D740(f32 *, f32 *, Mtx308 *);
void func_0028D7F8(f32 *, Mtx308 *);
void func_002C5700(void *, s32, s32);
void func_002C6228(char *, const char *, ...);

static inline void copyMtx(Mtx308 *d, Mtx308 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}
static inline void copyVec(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_00130820(Obj308 *obj, State308 *st) {
    Vel308 *vel = &st->vel;
    f32 yaw, pitch;
    Mtx308 m;
    Mtx308 prev;
    f32 v[4];
    Query308 q;

    st->unk36C = 0;
    st->unk37C = 0;
    pitch = st->unk38C;
    yaw = st->unk388;
    func_0012F550(obj, st);
    if (vel->mode == 1)
        return;
    if (st->unk3B8) {
        st->unk3B8 = 0;
        return;
    }
    func_00275280(obj->model, &m);
    copyMtx(&prev, &m);
    copyVec(v, obj->pos);
    func_0028D7F8(v, &m);
    m.m[0][1] = 0.0f;
    func_0028C0A0(m.m[0]);
    func_002C5700(&q, 0, sizeof(q));
    q.type = 0x3A;
    q.extra = 0;
    func_0028C3A8(q.disp, st->unk98, D_002DAB30);
    func_0028BA40(q.disp, st->unk3BC);
    q.callback = func_00123F20;
    func_00173830(obj, &m, &q);
    if (q.flags & 0x10) {
        f32 h = q.height;
        if (vel->mode == 2) {
            s32 bone = func_00259C20(obj->skel, D_002E6688);
            if (bone != -1) {
                Mtx308 boneM;
                f32 pt[4];
                func_00259CD8(obj->skel, bone, &boneM);
                func_0028D740(pt, boneM.m[3], &st->m);
                if (h < pt[1]) {
                    Mtx308 nm;
                    char name[64];
                    Anim308 *a;
                    f32 t;
                    func_0028C990(&nm);
                    t = m.m[2][0];
                    nm.m[2][0] = t;
                    nm.m[2][2] = m.m[2][2];
                    nm.m[2][1] = 0.0f;
                    func_0028C0A0(nm.m[2]);
                    t = 1.0f;
                    {
                        f32 *up = nm.m[1];
                        up[0] = 0.0f;
                        up[1] = t;
                        nm.m[1][2] = 0.0f;
                        func_0028C4B8(&nm, up, nm.m[2]);
                    }
                    func_0028C0A0(nm.m[0]);
                    st->unk0 = 0x10;
                    st->unk1DC = q.surface;
                    st->unk98[1] = -100.0f;
                    copyVec(nm.m[3], m.m[3]);
                    func_002C6228(name, D_002E6598, obj->name);
                    func_001C90B8(func_001C8008(name));
                    copyMtx(&st->m, &nm);
                    st->m.m[3][1] = q.height - D_003006A8[1];
                    copyVec(obj->ofs, D_003006A8);
                    a = (Anim308 *)func_001C8248(obj, D_002E70F8, 0);
                    func_001CE8E0(&obj->anim, 2, a->a, a->b, a->c, 0.0f);
                    func_00274ED8(obj->model, &st->m, 1);
                    func_002751D8(obj->model);
                    return;
                }
            }
        }
    }
    if (st->unk1A0) {
        st->unk0 = 0x1E;
        st->unk440 = func_001C8248(obj, D_002E7098, 0);
    } else {
        func_00174500();
        func_00274ED8(obj->model, &m, 1);
        copyMtx(&st->m, &m);
        if (q.flags & 0x20) {
            if (vel->mode == 2)
                prev.m[3][1] += D_002DAB30 * 50.0f;
            copyMtx(&st->m, &prev);
            st->unk388 = yaw;
            st->unk38C = pitch;
            st->unk98[0] = st->unk98[1] = st->unk98[2] = 0.0f;
            {
                f32 *vp = (f32 *)&st->vel;
                vp[1] *= 0.5f;
            }
            st->unk1C0 = 0;
            func_0028C3A8(st->unk3BC, st->m.m[2], -10.0f);
        } else {
            f32 *acc = st->unk3BC;
            st->unk3BC[0] = 0.0f;
            acc[1] = 0.0f;
            acc[2] = 0.0f;
            st->unk1C0 = 1;
        }
        if (func_0028BF30(q.vec9C) > 5.0f) {
            f32 *vp = (f32 *)&st->vel;
            vp[1] *= 0.8f;
        }
        if ((q.flags & 0x40) && func_0028BF30(q.vec9C) > 0.0f)
            func_0012E3C8(obj, st, &q);
    }
}
