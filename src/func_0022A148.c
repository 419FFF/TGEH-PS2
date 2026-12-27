#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_A148;
typedef struct { f32 x, y, z; } Vec3_A148;
typedef struct { Vec4_A148 row[4]; } __attribute__((aligned(16))) Mtx_A148;
typedef struct { u8 pad0[0x2C]; void *node; } Obj_A148;
typedef struct { u8 pad0[0x98]; s32 unk98; } Actor_A148;
typedef struct { s32 unk0; s32 state; Obj_A148 *obj; f32 t; s32 unk10; f32 frac; } Slot_A148;
typedef struct { u8 pad0[0x20]; Obj_A148 *obj; s32 state; s32 unk28; u8 pad2C[0x34]; } Target_A148;
typedef struct { u8 pad0[0x10]; void *attacker; u8 pad14[4]; f32 damage; u8 pad1C[8]; u8 pending; u8 pad25[3]; s32 type; } Hit_A148;

extern "C" {
extern Slot_A148 D_00337B34[];
extern Target_A148 D_003374B0[];
extern u32 D_00346208[];
extern s32 D_00346234, D_00346238;
extern f32 D_002DAB30;
extern Vec3_A148 D_002F5908;
extern char D_002F58E0[], D_002F58E8[], D_002F58F8[], D_002F5918[];
extern s32 func_00101050(void *);
extern void func_0010CED8(void *, s32, s32);
extern void func_0016E2F8(void *, void *, s32);
extern Obj_A148 *func_001C8008(char *);
extern f32 *func_001C8248(void *, char *, s32);
extern s32 func_00259C20(s32, char *);
extern void func_00259CD8(s32, s32, void *);
extern s32 func_002648D0(void *, void *, void *);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, void *);
extern void func_002756A8(void *, s32);
extern void func_0028BA40(void *, void *);
extern void func_0028BBF8(void *, void *, void *);
extern void func_0028C0A0(void *);
extern void func_0028C3A8(void *, void *, f32);
extern void func_0028C4B8(void *, void *, void *);
extern void func_0028C990(void *);
extern void func_0028CBA0(void *, void *, void *);
extern void func_0028D020(void *, void *);
extern void func_0028D298(void *);
extern void func_0028D5A8(void *, void *);
extern void *func_002C5700(void *, s32, u32);
void func_0022A148(Actor_A148 *actor, void *mtx, s32 index);
}

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }

static inline u32 random32(void)
{
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v;

    v = rotl3(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10) {
        D_00346234 = 10;
    }
    if ((u32)--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return v;
}

static inline f32 bitsToFloat(u32 b)
{
    union { u32 u; f32 f; } c;
    c.u = b;
    return c.f;
}

static inline f32 randomFloat(void)
{
    return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline void set3_A148(Vec4_A148 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void copy4_A148(Vec4_A148 *d, Vec4_A148 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void copy3_A148(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0022A148(Actor_A148 *actor, void *mtx, s32 index) {
    Slot_A148 *s = &D_00337B34[index];
    Mtx_A148 m;
    f32 tmp;

    switch (s->state) {
    case 0:
        break;
    case 1: {
        s32 h = func_00259C20(actor->unk98, D_002F58E0);
        f32 r = randomFloat();
        Vec4_A148 a;
        Vec4_A148 v1;
        Vec4_A148 v0;
        Mtx_A148 rot;
        Mtx_A148 *look;

        func_002C5700(&a, 0, 0x10);
        a.x = 1.0f;
        r -= 0.5f;
        a.w = r * 0.3490659f;
        func_00259CD8(actor->unk98, h, &m);
        func_0028D020(&m, mtx);
        func_0028D5A8(&a, &m);
        func_0016E2F8(&m, &a, 0);
        set3_A148(&a, 0.0f, 1.0f, 0.0f);
        func_0028D5A8(&a, &m);
        r = randomFloat();
        r -= 0.5f;
        a.w = r * 0.3490659f;
        func_0016E2F8(&m, &a, 0);
        copy4_A148(&v1, &m.row[3]);
        look = &rot;
        if (*(s32 *)D_003374B0 == 6) {
            copy4_A148(&v0, (Vec4_A148 *)((u8 *)D_003374B0 + 0x974));
        } else {
            Mtx_A148 m2;
            Mtx_A148 m3;

            func_00275280(func_001C8008(D_002F58E8)->node, &m2);
            func_00275280(func_001C8008(D_002F58F8)->node, &m3);
            v0.x = m2.row[3].x + (m3.row[3].x - m2.row[3].x) * s->frac;
            v0.y = m2.row[3].y + (m3.row[3].y - m2.row[3].y) * s->frac;
            v0.z = m2.row[3].z + (m3.row[3].z - m2.row[3].z) * s->frac;
        }
        {
            Vec4_A148 up;

            set3_A148(&up, 0.0f, 1.0f, 0.0f);
            up.w = 0.0f;
            func_0028C990(look);
            func_0028BBF8(&look->row[2], &v0, &v1);
            func_0028C0A0(&look->row[2]);
            func_0028C4B8(&look->row[0], &up, &look->row[2]);
            func_0028C0A0(&look->row[0]);
            func_0028C4B8(&look->row[1], &look->row[2], &look->row[0]);
            func_0028C0A0(&look->row[1]);
            {
                f32 *d;

                tmp = v1.x;
                d = &look->row[3].x;
                d[0] = tmp;
                d[1] = v1.y;
                d[2] = v1.z;
            }
        }
        m = *look;
        func_00274ED8(s->obj->node, &m, 0);
        func_002751D8(s->obj->node);
        func_002756A8(s->obj->node, 1);
        s->t = 0.0f;
        s->state = 2;
    }
    case 2: {
        Vec4_A148 a;

        s->t += D_002DAB30;
        func_00275280(s->obj->node, &m);
        func_0028C3A8(&a, &m.row[2], D_002DAB30 * 600.0f);
        func_0028BA40(&m.row[3], &a);
        func_00274ED8(s->obj->node, &m, 0);
        if (s->unk0 == 0) {
            Vec3_A148 ext = D_002F5908;
            Mtx_A148 rot;
            Mtx_A148 m3;

            func_00275280(((Obj_A148 *)D_0031BEB4.unk0)->node, &m3);
            func_0028D298(&m3);
            func_0028CBA0(&rot, &m, &m3);
            if (func_002648D0(&ext, &rot, (u8 *)D_0031BEB4.unk0 + 0xF4)) {
                s->state = 3;
            }
            {
                Target_A148 *t = D_003374B0;
                Mtx_A148 m2;

                do {
                    f32 dx;
                    f32 dz;

                    func_00275280(t->obj->node, &m2);
                    dx = m.row[3].x - m2.row[3].x;
                    dz = m.row[3].z - m2.row[3].z;
                    tmp = __builtin_fabsf(dx);
                    if (tmp < 100.0f && __builtin_fabsf(dz) < 100.0f && t->state == 3) {
                        t->state = 8;
                        func_0010CED8(t->obj, 0xFF, 1);
                        t->unk28 = 0;
                    }
                    t++;
                } while ((s32)t < (s32)(D_003374B0 + 15));
            }
        }
        if (s->t > 5.0f) {
            s->state = 4;
        }
        break;
    }
    case 3: {
        u8 *player;
        Hit_A148 *hit;

        func_00275280(s->obj->node, &m);
        player = (u8 *)D_0031BEB4.unk0;
        hit = (Hit_A148 *)(player + 0x150);
        if (!func_00101050(player)) {
            f32 dmg;

            hit->attacker = actor;
            hit->pending = 1;
            dmg = *func_001C8248(actor, D_002F5918, 0);
            hit->type = 1;
            hit->damage = dmg;
            copy3_A148((f32 *)hit, &m.row[3].x);
        }
    }
    case 4:
        func_002756A8(s->obj->node, 0);
        s->state = 0;
        break;
    }
}
