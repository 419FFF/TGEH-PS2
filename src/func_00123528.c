#include "common.h"

struct Vec2W { f32 x, y; };
struct Vec3W { f32 x, y, z; };
struct Vec4W { f32 x, y, z, w; };
struct PathW { u32 count; Vec4W *nodes; s32 closed; };
struct AnimW { s32 start, end; f32 rate; };
struct EndsW { Vec2W from, to, fromDir, toDir; f32 radius; };
struct PointW { Vec3W side, dir; Vec2W pos; };
struct Walker {
    char pad0[0x10];
    char matrix[0x20];
    Vec4W forward;
    Vec3W position;
    char pad4C[0x348 - 0x4C];
    s32 state;
    PathW *path;
    AnimW *anim;
    f32 node;
    f32 radius;
    f32 heading;
    f32 blend;
    f32 speed;
    Vec3W target;
    char curve[0x40];
    f32 curveLength;
};

extern "C" {
extern f32 D_002DAB30;
f32 func_00143E10(f32, f32);
void func_00144150(f32, void *, void *, void *, s32);
void func_00144CF0(void *, void *, void *, s32, f32, f32, f32);
void func_00145378(PathW *, f32 *, Vec4W *, Vec4W *, f32, s32);
void func_00159EE8(void *, EndsW *);
void func_00159F08(void *, f32, PointW *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00275860(PathW *, f32, Vec4W *, Vec4W *);
f32 func_00275BC0(PathW *, s32, s32, s32);
void func_0028BC88(Vec4W *);
f32 func_0028BD08(Vec4W *, Vec3W *);
f32 func_0028BDF0(Vec2W *, Vec2W *);
f32 func_0028BEE8(Vec2W *);
f32 func_0028C0A0(Vec4W *);
}

static inline void set2W(Vec2W *v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

extern "C" void func_00123528(char *a, Walker *s) {
    Vec4W v[7];
    f32 node;

#define ENDS ((EndsW *)&v[3])
#define POINT ((PointW *)&v[0])
    if (s->state == 0) {
        return;
    }
    switch (s->state) {
    case 1: {
        s32 nearest;

        set2W((Vec2W *)&v[0], *(f32 *)(a + 0xF4), *(f32 *)(a + 0xFC));
        s->radius = func_0028BEE8((Vec2W *)&v[0]) * 2.0f;
        nearest = -1;
        if (!s->path->closed) {
            nearest = 0;
        } else {
            f32 best = 3.4028235e+38f;
            f32 scale = 2.0f;
            for (;;) {
                for (u32 i = 0; i != s->path->count; i++) {
                    f32 dist = func_0028BD08(&s->path->nodes[i], &s->position);
                    if (dist < best && dist > scale * s->radius) {
                        best = dist;
                        nearest = i;
                    }
                }
                if (nearest != -1) {
                    break;
                }
                scale *= 0.5f;
            }
        }
        s->node = node = nearest;
        func_00145378(s->path, &node, &v[1], &v[2], 0.0f, 3);
        v[2].y = 0;
        func_0028C0A0(&v[2]);
        ENDS->toDir.x = v[2].x;
        ENDS->toDir.y = v[2].z;
        ENDS->to.x = v[1].x;
        ENDS->to.y = v[1].z;
        ENDS->from.x = s->position.x;
        ENDS->from.y = s->position.z;
        if (func_0028BDF0(&ENDS->from, &ENDS->to) <= 25.0f) {
            Vec3W *t;
            s->state = 3;
            s->heading = func_00143E10(v[2].x, v[2].z);
            t = &s->target;
            t->x = v[1].x;
            t->y = v[1].y;
            t->z = v[1].z;
            if (a + 0x64) {
                func_001CE8E0(a + 0x64, 2, s->anim->start, s->anim->end, s->anim->rate, 0.1f);
            }
            break;
        }
        v[2].x = s->forward.x;
        v[2].z = s->forward.z;
        v[2].y = 0;
        func_0028C0A0(&v[2]);
        set2W(&ENDS->fromDir, v[2].x, v[2].z);
        ENDS->radius = s->radius;
        s->heading = func_00143E10(v[2].x, v[2].z);
        func_00159EE8(s->curve, ENDS);
        s->blend = 0;
        s->state = 2;
        if (a + 0x64) {
            func_001CE8E0(a + 0x64, 2, s->anim->start, s->anim->end, s->anim->rate, 0.1f);
        }
    }
    case 2: {
        f32 done = 0;
        f32 rest;
        f32 step = D_002DAB30 * s->speed / s->curveLength;
        f32 t = (s->blend += step) + step;

        if (t >= 1.0f) {
            done = 1.0f;
            rest = t - done;
            s->blend = done;
            rest *= s->curveLength;
        }
        func_00159F08(s->curve, s->blend, POINT);
        s->heading = func_00143E10(POINT->dir.x, POINT->dir.y);
        s->target.x = POINT->pos.x;
        s->target.y = s->position.y;
        s->target.z = POINT->pos.y;
        if (done != 0.0f) {
            u32 i;

            s->state = 3;
            func_00275860(s->path, s->node, &v[3], &v[6]);
            i = (u32)s->node;
            s->node += rest / func_00275BC0(s->path, 5, i, i + 1);
            func_00145378(s->path, &s->node, &v[3], &v[6], 0.0f, 3);
            v[6].y = 0;
            func_0028C0A0(&v[6]);
            s->heading = func_00143E10(v[6].x, v[6].z);
            s->target.x = v[3].x;
            s->target.y = v[3].y;
            s->target.z = v[3].z;
        }
        break;
    }
    case 3: {
        func_00145378(s->path, &s->node, &v[0], &v[1], s->speed, 3);
        v[1].y = 0;
        func_0028C0A0(&v[1]);
        s->heading = func_00143E10(v[1].x, v[1].z);
        s->target.x = v[0].x;
        s->target.y = v[0].y;
        s->target.z = v[0].z;
        if ((f32)s->path->count < s->node) {
            s->state = 0;
        }
        break;
    }
    }
    func_0028BC88(&v[0]);
    func_00144150(s->heading, s->matrix, &v[0], &s->target, 0);
    func_00144CF0(a, s->matrix, &s->target, 0, 0.0f, 0.0f, 0.0f);
}
