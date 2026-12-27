#include "common.h"

typedef struct { f32 x, y, z; } Vec3_2B;
typedef struct { f32 x, y, z, w; } Vec4_2B;
typedef struct { f32 m[16]; } Mtx_2B;
typedef struct {
    s32 type;
    Vec3_2B vel;
    f32 radius;
    f32 minX;
    f32 minZ;
    u8 pad1C[0x24];
    s32 flags;
    u8 pad44[0x4C];
    f32 ground;
    f32 water;
    u8 pad98[4];
    Vec3_2B normal;
    u8 padA8[0x3C];
    s32 kind;
    u8 padE8[4];
    s32 unkEC;
    u8 padF0[0x58];
    void (*callback)(void);
    void *context;
    u8 pad150[0x10];
} Query_2B;
typedef struct {
    s32 state;
    u8 pad4[0xC];
    Mtx_2B mtx;
    Mtx_2B home;
    u8 pad90[8];
    Vec3_2B vel;
    u8 padA4[0x144];
    s32 inWater;
    u8 pad1EC[0x154];
    f32 pushX;
    f32 pushZ;
    f32 push;
    s32 respawn;
    u8 pad350[4];
    s32 unk354;
    u8 pad358[0xE8];
    s32 unk440;
    f32 unk444;
} State_2B;
typedef struct { u8 pad0[0x10]; s16 unk10; u8 pad12[6]; } Entry_2B;
typedef struct { u8 pad0[0x10]; Entry_2B *entries; } Level_2B;
void *func_002C5700(void *, int, u32);
void func_0028C3A8(void *, void *, f32);
void func_0028C0A0(void *);
void func_00173830(void *, void *, void *);
s32 func_0024DD18(void *);
void func_0024D288(s32, void *, int);
s32 func_001E8CB0(s32);
s32 func_00101050(void *);
void func_00123BF8(void *, void *, void *, int, f32);
void func_002751D8(s32);
s32 *func_001C8248(void *, void *, int);
void func_001CE8E0(void *, int, s32, s32, f32, f32);
void func_00230368(int, f32, f32);
void func_00123F20(void);
extern f32 D_002DAB30;
extern u8 D_002E69D0[], D_002E6C88[], D_00300B08[];
extern Vec3_2B D_003006A8;
extern Level_2B *D_0031BEC4;
extern s32 D_003279E0, D_00327A98;

static inline void zero_2B(Vec3_2B *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

static inline void copy_2B(Mtx_2B *d, Mtx_2B *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->m[9] = s->m[9];
    d->m[10] = s->m[10];
    d->m[11] = s->m[11];
    d->m[12] = s->m[12];
    d->m[13] = s->m[13];
    d->m[14] = s->m[14];
    d->m[15] = s->m[15];
}

void func_0012B6E8(u8 *arg0, State_2B *self)
{
    Query_2B query;
    Vec4_2B start;
    Vec4_2B end;
    Vec4_2B end2;

    if (self->push > 0.0f) {
        self->push -= D_002DAB30 * 2000.0f;
        if (self->push < 0.0f) {
            self->push = 0.0f;
        }
        self->vel.x = self->pushX * self->push;
        self->vel.z = self->pushZ * self->push;
    }
    func_002C5700(&query, 0, sizeof(query));
    query.type = 0x15B;
    self->vel.y += D_002DAB30 * -4000.0f;
    if (self->vel.y < -3000.0f) {
        self->vel.y = -3000.0f;
    }
    func_0028C3A8(&query.vel, &self->vel, D_002DAB30);
    query.context = D_00300B08;
    query.callback = func_00123F20;
    query.minX = D_003006A8.x * 0.4f + 5.0f;
    query.minZ = D_003006A8.z * 0.4f + 5.0f;
    query.radius = 30.0f;
    func_00173830(arg0, &self->mtx, &query);
    if ((query.flags & 0x10) && self->vel.y < 0.0f && *(f32 *)(arg0 + 0x34) * 1.5f < query.ground) {
        self->state = 0x10;
        return;
    }
    if ((query.flags & 0x200) && query.water - self->mtx.m[13] > 0.0f) {
        if (self->inWater == 0) {
            func_0024D288(func_0024DD18(D_002E69D0), arg0, 0);
            zero_2B(&self->vel);
        }
        self->inWater = 1;
        self->respawn = 1;
    } else {
        self->inWater = 0;
    }
    if (D_0031BEC4->entries[D_003279E0].unk10 != 0 && func_001E8CB0(4) == 0) {
        self->state = 0x1C;
        return;
    }
    if (query.flags & 0x480) {
        if (D_00327A98 != 5 || func_00101050(arg0) == 0) {
            self->state = 0x4C;
            self->unk444 = query.water;
            self->unk440 = (query.flags >> 10) & 1;
        }
    }
    if (query.flags & 2) {
        self->respawn = 1;
        self->unk354 = query.unkEC;
        if (query.kind == 0x13) {
            self->state = 0x48;
        }
    }
    if (query.flags & 0x100) {
        end.x = D_003006A8.x;
        end.y = D_003006A8.y;
        end.z = D_003006A8.z;
        start.y = D_003006A8.y;
        start.x = D_003006A8.x * 0.4f;
        start.z = D_003006A8.z * 0.4f;
        func_00123BF8(self, &start, &end, 0, 0.2f);
        self->respawn = 1;
    }
    if (query.flags & 0x20) {
        copy_2B(&self->mtx, &self->home);
        end2.x = D_003006A8.x;
        end2.z = D_003006A8.z;
        end2.y = D_003006A8.y;
        start.y = D_003006A8.y;
        start.x = D_003006A8.x * 0.4f + 5.0f;
        start.z = D_003006A8.z * 0.4f + 5.0f;
        func_00123BF8(self, &start, &end2, 0, 0.2f);
        self->respawn = 1;
    }
    if (query.flags & 0x40) {
        func_0028C0A0(&query.normal);
        if (query.normal.y > 0.9f && self->vel.y < -0.5f) {
            end.x = D_003006A8.x;
            end.y = D_003006A8.y;
            end.z = D_003006A8.z;
            start.y = D_003006A8.y;
            start.x = D_003006A8.x * 0.4f;
            start.z = D_003006A8.z * 0.4f;
            func_00123BF8(self, &start, &end, 0, 0.2f);
        }
    }
    if (self->respawn != 0) {
        s32 *p;

        func_002751D8(*(s32 *)(arg0 + 0x2C));
        p = func_001C8248(arg0, D_002E6C88, 0);
        func_001CE8E0(arg0 + 0x64, 1, p[0], p[1], *(f32 *)&p[2], 0.0f);
        self->state = 0xC;
        func_00230368(0, 60.0f, 0.2f);
    } else if (query.flags & 0x480) {
        if (D_00327A98 != 5 || func_00101050(arg0) == 0) {
            self->state = 0x4C;
            self->unk444 = query.water;
            self->unk440 = (query.flags >> 10) & 1;
        }
    }
}
