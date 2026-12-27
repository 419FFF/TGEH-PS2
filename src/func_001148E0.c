#include "common.h"

typedef struct { f32 x, y, z, w; } V1148;
typedef struct { f32 x, y, z; } P1148;
typedef struct { f32 x, z; } W1148;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0x600 - 0xC]; f32 unk600; f32 unk604; } O1148;
typedef struct {
    s32 state; u8 pad4[8]; O1148 *obj; f32 unk10[2]; f32 unk18[3]; f32 unk24[3]; f32 unk30[3];
    s32 unk3C; s32 unk40; f32 angle; f32 unk48; f32 speed; f32 unk50; f32 unk54; f32 ranges[3];
    f32 *unk64; f32 *unk68; s32 item; f32 ratio; P1148 origin; P1148 offset;
} S1148;
typedef struct {
    u8 pad0[0x10]; u16 flags; u8 pad12[0x2C - 0x12]; void *node; f32 prevPos[3]; u8 pad3C[0x60 - 0x3C];
    s32 unk60; u8 pad64[0xE8 - 0x64]; f32 pos[3]; f32 vel[3]; u8 pad100[0x10]; S1148 *state;
} A1148;

extern s32 D_0031beb4;
extern u32 D_002DAB2C;
extern f32 D_002DAB30;
extern f32 *D_00300078[];
extern void *D_00320058;
extern void *D_00327A88;
extern void *D_00339104;

extern f32 func_0028BEE8(W1148 *);
extern void func_0018F268(A1148 *);
extern void func_00114588(A1148 *, s32);
extern s32 func_00144600(A1148 *, f32 *, f32, f32, s32, s32);
extern void func_00275280(void *, f32 (*)[4]);
extern void func_00274ED8(void *, f32 (*)[4], s32);
extern void func_001415B0(O1148 *, f32 *);
extern void func_001414B0(O1148 *, s32, s32);
extern s32 func_00141A28(O1148 *, f32 *);
extern void func_00142EB0(O1148 *, f32 *, f32, f32, f32, f32);
extern s32 func_00143B20(O1148 *, f32 *, f32 *);
extern s32 func_00141E48(O1148 *, f32 *);
extern void func_001C90B8(A1148 *);
extern void func_001D2B08(s32);
extern void func_001D2B60(s32);
extern void func_001D2BB8(s32);
extern void func_001D26B0(s32, s32);
extern void func_001D2A58(s32);
extern void func_001D2A00(s32);
extern void func_00275300(void *, f32 (**)[4]);
extern void func_001D2740(s32);
extern void func_00254048(void *, void *, A1148 *);
extern void func_001A6550(void *, A1148 *);
extern void func_001A65A0(void *, A1148 *);
extern void func_0028C990(f32 (*)[4]);
extern void func_00144150(f32 (*)[4], V1148 *, f32 *, f32 *, f32);
extern void func_0028BBF8(V1148 *, f32 *, f32 *);
extern f32 func_0028C000(V1148 *);
extern void func_00145080(A1148 *, f32 (*)[4], f32 *, s32, f32);
extern void func_00144CF0(A1148 *, f32 (*)[4], f32 *, f32 *, f32, f32, f32);

static inline f32 len1148(f32 x, f32 z) { W1148 v; v.x = x; v.z = z; return func_0028BEE8(&v); }
static inline void copy1148(V1148 *d, f32 *s) { d->x = s[0]; d->y = s[1]; d->z = s[2]; }
static inline s32 ftoi1148(f32 f) {
    union { f32 f; s32 i; } u;
    s32 x, sh, m;
    u.f = f;
    x = u.i;
    sh = 0x9D - ((u32)(x & 0x7F800000) >> 23);
    if ((u32)sh >= 32) sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> sh;
    return m >> sh;
}

static inline s32 aim1148(S1148 *s) {
    f32 m[4][4];
    func_00275280(*(void **)(D_0031beb4 + 0x2C), m);
    func_001415B0(s->obj, s->unk24);
    func_001414B0(s->obj, 1, 1);
    return func_00141A28(s->obj, m[3]);
}

static inline void place1148(A1148 *self) {
    S1148 *s = self->state;
    f32 mtx[4][4];
    V1148 world;
    V1148 diff;
    f32 (*cam)[4];

    func_00275300(D_00327A88, &cam);
    world.x = s->offset.x * cam[0][0] + s->offset.y * cam[1][0] + s->offset.z * cam[2][0] + cam[3][0];
    world.y = s->offset.x * cam[0][1] + s->offset.y * cam[1][1] + s->offset.z * cam[2][1] + cam[3][1];
    world.z = s->offset.x * cam[0][2] + s->offset.y * cam[1][2] + s->offset.z * cam[2][2] + cam[3][2];
    diff.x = world.x - s->origin.x;
    diff.y = world.y - s->origin.y;
    diff.z = world.z - s->origin.z;
    func_00275280(self->node, mtx);
    mtx[3][0] = s->origin.x + diff.x * s->ratio;
    mtx[3][1] = s->origin.y + diff.y * s->ratio;
    mtx[3][2] = s->origin.z + diff.z * s->ratio;
    func_00274ED8(self->node, mtx, 0);
}

static inline void hide1148(A1148 *self) {
    f32 mat[4][4];
    func_0028C990(mat);
    mat[0][0] = 0.0001f;
    mat[1][1] = 0.0001f;
    mat[2][2] = 0.0001f;
    mat[3][0] = 0.0f;
    mat[3][1] = -50000.0f;
    mat[3][2] = 0.0f;
    func_00274ED8(self->node, mat, 0);
}

void func_001148E0(A1148 *self) {
    S1148 *s = self->state;

    if (s->unk40) {
        s->speed = len1148(self->vel[0], self->vel[2]) * 2.0f;
        if (s->speed == 0.0f)
            s->speed = len1148(self->prevPos[0], self->prevPos[2]) * 2.0f;
        s->unk40 = 0;
    }
    if (!self->unk60)
        func_0018F268(self);

    switch (s->state) {
    case 0:
        s->state = 1;
        s->obj->unk604 = 0.0f;
        func_00114588(self, D_0031beb4);
        break;
    case 1:
        if (func_00144600(self, s->ranges, s->unk54, 0.0f, 0x18, 0) & 3)
            s->state = 2;
        func_00114588(self, D_0031beb4);
        break;
    case 2:
        if (!aim1148(s)) {
            func_00142EB0(s->obj, 0, *s->unk64, D_002DAB30, s->speed, 0.5f);
            s->state = 3;
        } else {
            s->state = 1;
        }
        func_00114588(self, D_0031beb4);
        break;
    case 3:
        if (func_00143B20(s->obj, s->unk24, &s->angle)) {
            if (!aim1148(s))
                func_00142EB0(s->obj, 0, *s->unk64, D_002DAB30, s->speed, 0.5f);
            else
                s->state = 4;
        }
        func_00114588(self, D_0031beb4);
        break;
    case 4:
        func_001415B0(s->obj, s->unk24);
        func_001414B0(s->obj, 1, 0);
        if (!func_00141E48(s->obj, s->unk18)) {
            func_00142EB0(s->obj, s->unk10, *s->unk68, D_002DAB30, s->speed, 3.40282346638528859812e38f);
            s->state = 5;
        }
        func_00114588(self, D_0031beb4);
        break;
    case 5:
        if (func_00144600(self, s->ranges, s->unk54, 0.0f, 0x18, 0) & 3)
            s->state = 2;
        if (func_00143B20(s->obj, s->unk24, &s->angle) == 2)
            s->state = 0;
        else
            s->obj->unk600 = 0.0f;
        break;
    case 6:
        func_001C90B8(self);
        break;
    case 7:
        switch (s->item) {
        case 1:
            func_001D2B08(1);
            break;
        case 2:
            func_001D2B60(1);
            break;
        case 3:
            func_001D2BB8(1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            func_001D26B0(s->item - 4, 1);
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 22:
            func_001D2A58(1);
            break;
        case 14:
            func_001D2A00(1);
            break;
        }
        s->state = 8;
    case 8:
        s->ratio += 1.0f / D_002DAB2C * 2.5f;
        if (s->ratio > 1.0f) {
            s->state = 9;
            s->ratio = 1.0f;
        }
        place1148(self);
        break;
    case 9: {
        f32 *counter = D_00300078[s->item - 1];
        if (counter != 0) {
            f32 count = *counter + 1.0f;
            *counter = count;
            switch (s->item) {
            case 2:
                func_001D2740(ftoi1148(count));
                break;
            case 3:
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                func_001D26B0(s->item - 4, 2);
                break;
            }
        }
        func_00254048(D_00339104, D_00320058, self);
        func_00254048(D_00339104, self, self);
        func_001A6550(self->node, self);
        hide1148(self);
        s->state = 10;
        s->ratio = 0.0f;
        break;
    }
    case 10:
        s->ratio += 1.0f / D_002DAB2C * 2.5f;
        if (s->ratio > 0.6f) {
            func_001A65A0(self->node, self);
            s->state = 6;
        }
        break;
    }

    if (s->state < 6) {
        f32 mat[4][4];
        V1148 pos;
        f32 old[4][4];
        V1148 delta;

        func_0028C990(mat);
        copy1148(&pos, self->pos);
        pos.y = 0.0f;
        func_00144150(mat, &pos, s->unk24, s->unk30, s->angle);
        func_00275280(self->node, old);
        func_0028BBF8(&delta, mat[3], old[3]);
        if (func_0028C000(&delta) > 0.000001f) {
            if (self->flags & 0x20)
                func_00145080(self, mat, s->unk24, s->obj->unk8, s->unk50);
            else if (s->unk3C)
                func_00144CF0(self, mat, s->unk24, s->unk30, s->unk50, 0.0f, s->unk48);
            else
                func_00144CF0(self, mat, s->unk24, 0, s->unk50, 0.0f, 0.0f);
        }
        func_00274ED8(self->node, mat, 1);
    }
}
