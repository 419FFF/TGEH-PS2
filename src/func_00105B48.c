#include "common.h"

struct Vec3_105 { f32 x, y, z; };
struct Vec4_105 { f32 x, y, z, w; };
struct Mat_105 { f32 m[4][4]; };
struct Event_105 { s32 a; void *obj; Vec3_105 pos; Vec3_105 vel; };
struct Play_105 { Vec3_105 pos; char padC[4]; s32 unk10; char pad14[0x10]; u8 done; };
struct Clip_105 { s32 start; s32 end; f32 rate; };
struct Path_105 { s32 unk0; char *nodes; };
struct Move_105 { Path_105 *path; char pad4[0x4C]; s32 index; };
struct State_105 {
    s32 state; s32 *unk4; s32 unk8; char padC[0x74 - 0xC]; f32 range[7]; f32 unk90; s32 pad94; f32 unk98;
    char pad9C[0x26C - 0x9C]; Move_105 move; char pad2C0[0x2D8 - 0x26C - sizeof(Move_105)];
    f32 speed; f32 angle; Vec3_105 pos;
};
struct Obj_105 {
    char pad0[0x2C]; s32 node; char pad30[0x64 - 0x30]; char anim[0x98 - 0x64]; s32 model;
    char pad9C[0x110 - 0x9C]; State_105 *state; char pad114[0x150 - 0x114]; Play_105 play;
};
union Scratch_105 {
    Event_105 event;
    struct { Vec3_105 dir; f32 pad[5]; Mat_105 start; Mat_105 end; Mat_105 m; } fly;
    struct { Mat_105 m; Vec3_105 up; f32 pad0; Vec3_105 zero; f32 pad1; Event_105 event; } move;
};
extern char D_002E43E0[], D_002E43F8[], D_002E4410[], D_002E4430[];
extern Vec3_105 D_002E4420;
extern f32 D_002DAB30;
extern void (*D_002FDC80)(Event_105 *);
extern "C" {
extern void func_0014DA68(Obj_105 *, void *);
extern void func_00153EC8(Obj_105 *, void *);
extern void func_00153D08(Obj_105 *, void *);
extern s32 func_00144600(Obj_105 *, f32 *, f32, f32, s32, f32 *);
extern void func_001017B0(Play_105 *, s32, s32, f32);
extern void *func_001C8248(Obj_105 *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE9C8(void *);
extern void func_00259CD8(s32, s32, Mat_105 *);
extern void func_0028BBF8(void *, void *, void *);
extern void func_00275280(s32, Mat_105 *);
extern void func_0028D5A8(void *, Mat_105 *);
extern void func_0028BA40(void *, void *);
extern void func_00274ED8(s32, Mat_105 *, s32);
extern void func_002751D8(s32);
extern f32 func_00143E10(f32, f32);
extern void func_00144B30(Move_105 *, s32 *, s32, f32, f32 *, f32);
extern void func_00144250(Move_105 *, Vec3_105 *, f32 *);
extern void *func_002C5700(void *, s32, u32);
extern void func_00144150(Mat_105 *, Vec3_105 *, Vec3_105 *, Vec3_105 *, f32);
extern f32 func_00101060(Obj_105 *);
}

static inline void copy_105(Vec3_105 *d, Vec3_105 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

static inline f32 bits_105(u32 v) { union { u32 i; f32 f; } n; n.i = v; return n.f; }

static inline void send_105(Event_105 *e, Obj_105 *obj, Play_105 *play) {
    if (D_002FDC80) {
        f32 zero;
        f32 x, y, z;
        x = obj->play.pos.x;
        y = play->pos.y;
        z = play->pos.z;
        zero = bits_105(0);
        e->vel.z = zero;
        e->vel.y = zero;
        e->vel.x = zero;
        e->pos.x = x;
        e->pos.y = y;
        e->pos.z = z;
        e->a = obj->play.unk10;
        e->obj = obj;
        D_002FDC80(e);
    }
}

extern "C" void func_00105B48(Obj_105 *obj) {
    Scratch_105 u;
    State_105 *s = obj->state;

    switch (s->state) {
    case 0:
        s->state = 1;
        func_0014DA68(obj, &s->unk8);
        s->unk8 = 0;
        func_00153EC8(obj, &s->unk8);
    case 1: {
        Play_105 *play;

        func_00153D08(obj, &s->unk8);
        func_00144600(obj, s->range, s->unk98, 0.0f, 0, 0);
        play = &obj->play;
        if (play->done) {
            s->state = 3;
            func_001017B0(play, 1, 1, 2.0f);
            play->done = 0;
            send_105(&u.event, obj, &obj->play);
        }
        break;
    }
    case 3: {
        Clip_105 *c = (Clip_105 *)func_001C8248(obj, D_002E43E0, 0);
        func_001CE8E0(obj->anim, 1, c->start, c->end, c->rate, 0.2f);
        s->state = 4;
    }
    case 4:
        if (!func_001CE9C8(obj->anim)) {
            Clip_105 *clip;
            f32 speed;

            clip = (Clip_105 *)func_001C8248(obj, D_002E43E0, 0);
            s->state = 5;
            func_001CE8E0(obj->anim, 1, clip->start, clip->start, clip->rate, 0.0f);
            func_00259CD8(obj->model, 0, &u.fly.start);
            func_001CE8E0(obj->anim, 1, clip->end, clip->end, clip->rate, 0.0f);
            func_00259CD8(obj->model, 0, &u.fly.end);
            func_0028BBF8(&u.fly.dir, u.fly.end.m[3], u.fly.start.m[3]);
            func_00275280(obj->node, &u.fly.m);
            func_0028D5A8(&u.fly.dir, &u.fly.m);
            func_0028BA40(u.fly.m.m[3], &u.fly.dir);
            func_00274ED8(obj->node, &u.fly.m, 0);
            func_002751D8(obj->node);
            clip = (Clip_105 *)func_001C8248(obj, D_002E43F8, 0);
            func_001CE8E0(obj->anim, 2, clip->start, clip->end, clip->rate, 0.0f);
            s->angle = func_00143E10(u.fly.m.m[2][0], u.fly.m.m[2][2]);
            speed = s->unk90 * 1.5f;
            func_00144B30(&s->move, s->unk4, -2, speed, u.fly.m.m[3], *(f32 *)func_001C8248(obj, D_002E4410, 0));
            copy_105(&s->pos, (Vec3_105 *)u.fly.m.m[3]);
        }
        break;
    case 5: {
        Play_105 *play;
        s32 idx;
        f32 h, step, n;

        func_00144250(&s->move, &s->pos, &s->angle);
        u.move.up = D_002E4420;
        func_002C5700(&u.move.zero, 0, sizeof(Vec3_105));
        func_00144150(&u.move.m, &u.move.zero, &s->pos, &u.move.up, s->angle);
        idx = s->move.index;
        if (idx == *s->unk4) {
            idx = 0;
        }
        h = *(f32 *)(s->move.path->nodes + idx * 0x10 + 4);
        step = D_002DAB30 * s->speed * 0.25f;
        if (h < s->pos.y) {
            n = s->pos.y - step;
            if (h < n) {
                s->pos.y = n;
            } else {
                s->pos.y = h;
            }
        } else {
            n = s->pos.y + step;
            if (n < h) {
                s->pos.y = n;
            } else {
                s->pos.y = h;
            }
        }
        u.move.m.m[3][1] = s->pos.y;
        func_00274ED8(obj->node, &u.move.m, 0);
        play = &obj->play;
        if (play->done) {
            if (func_00101060(obj) != 0.0f) {
                Clip_105 *clip = (Clip_105 *)func_001C8248(obj, D_002E4430, 0);
                func_001CE8E0(obj->anim, 1, clip->start, clip->end, clip->rate, 0.2f);
                func_001017B0(play, 0, 0, (f32)(u32)(clip->end - clip->start) / clip->rate);
                s->state = 6;
            }
            send_105(&u.move.event, obj, &obj->play);
        }
        break;
    }
    case 6:
        if (!func_001CE9C8(obj->anim)) {
            s->state = 7;
        }
        break;
    }
}
