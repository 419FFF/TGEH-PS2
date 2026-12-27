#include "common.h"

typedef struct { f32 x, y, z; } Vec3_144;
typedef struct { f32 x, y, z, w; } Vec4_144;
typedef struct {
    char p0[8]; Vec4_144 tri[3]; char p1[0x10];
    Vec3_144 pos; char p4[0xC];
} Hit_144;
typedef struct { char p0[0x96C]; s32 hit; } Buf_144;
typedef struct { char p0[0x2C]; s32 **unk2C; } Sub_144;
typedef struct { char p0[0x2C]; Sub_144 *unk2C; } Self_144;
typedef struct { char p0[0x34]; f32 unk34; } Obj_144;
extern Vec3_144 D_002E7E10;
void func_00144C10(Vec3_144 *, Vec3_144 *, f32);
s32 func_0016FFC8(Vec3_144 *, Buf_144 *, s32, f32);
s32 func_00170B48(Vec3_144 *, Vec3_144 *, Buf_144 *, Hit_144 *, s32);
s32 func_0023F970(s32 *);
void func_0028BA40(Vec3_144 *, Vec3_144 *);
void func_0028BBF8(Vec3_144 *, Vec4_144 *, Vec4_144 *);
void func_0028C0A0(Vec3_144 *);
void func_0028C4B8(Vec3_144 *, Vec3_144 *, Vec3_144 *);

static inline void triNormal(Vec4_144 *tri, Vec3_144 *n) {
    Vec3_144 e0;
    Vec3_144 e1;
    func_0028BBF8(&e0, &tri[1], &tri[0]);
    func_0028BBF8(&e1, &tri[2], &tri[0]);
    func_0028C4B8(n, &e0, &e1);
    func_0028C0A0(n);
}

static inline void setVec(Vec3_144 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->z = z;
    v->y = y;
}

static inline f32 approach(f32 cur, f32 tgt, f32 step) {
    f32 d = tgt - cur;
    if (step < d) cur += step;
    else if (d < -step) cur -= step;
    else cur = tgt;
    return cur;
}

void func_00144CF0(Self_144 *self, Obj_144 *obj, Vec3_144 *pos, Vec3_144 *up, f32 dy, f32 lim, f32 turn) {
    Vec3_144 a;
    Vec3_144 b;
    Buf_144 buf;
    Vec3_144 n;
    Hit_144 res;
    Vec3_144 c;
    s32 h;

    setVec(&a, pos->x, pos->y + 100.0f, pos->z);
    setVec(&b, 0.0f, -500.0f - dy, 0.0f);
    func_0028BA40(&b, &a);
    h = func_0023F970(*self->unk2C->unk2C);
    buf.hit = func_0016FFC8(&a, &buf, h, 500.0f);
    if (buf.hit) {
        if (func_00170B48(&a, &b, &buf, &res, 0)) {
            c.x = res.pos.x;
            c.y = res.pos.y;
            c.z = res.pos.z;
            obj->unk34 = res.pos.y + dy;
            if (up) {
                triNormal(res.tri, &n);
                func_00144C10(&n, up, turn);
            }
        } else if (up) {
            c = D_002E7E10;
            func_00144C10(&c, up, turn);
        }
        if (lim != 0.0f) {
            f32 t = obj->unk34;
            pos->y = approach(pos->y, t, lim);
            obj->unk34 = pos->y;
        } else {
            pos->y = obj->unk34;
        }
    }
}
