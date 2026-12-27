#include "common.h"

typedef struct { f32 m[4][4]; } M226;
typedef struct { char pad[0x2C]; s32 unk2C; } O226;
typedef struct {
    s32 state;
    O226 *obj;
    s32 arg;
    f32 t;
    f32 v[3];
    f32 life;
    f32 speed;
    f32 scale;
} I226;
typedef struct {
    char pad0[0xB80];
    f32 unkB80;
    char padB84[0xBA4 - 0xB84];
    O226 *unkBA4;
    char padBA8[0xDA4 - 0xBA8];
    I226 items[3];
    char padE1C[0xE28 - 0xE1C];
    f32 timer;
} A226;
extern "C" {
extern f32 D_002DAB30;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
s32 func_002263C8(s32, A226 *);
void func_00145378(s32, f32 *, f32 *, f32 *, f32, s32);
void func_0028C990(M226 *);
void func_002264C0(M226 *, f32);
void func_00275300(s32, s32 *);
void func_0028D7F8(f32 *, s32);
void func_0028D5A8(f32 *, s32);
void func_00274ED8(s32, M226 *, s32);
void func_002751D8(s32);
void func_002756A8(s32, s32);
void func_00275280(s32, M226 *);
void func_0028C1C8(f32 *, f32 *);
void func_002264E8(I226 *);
void func_0028C3A8(f32 *, f32 *, f32);
void func_0028BA40(f32 *, f32 *);
void func_00226520(s32 arg0, A226 *a);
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

void func_00226520(s32 arg0, A226 *a) {
    s32 i;

    a->timer -= D_002DAB30;
    if (a->timer < 0.0f && func_002263C8(arg0, a))
        a->timer = randomFloat() + 0.25f;

    for (i = 0; i != 3; i++) {
        switch (a->items[i].state) {
        case 0:
            break;
        case 1: {
            f32 pos[4];
            f32 dir[4];
            M226 mtx;
            s32 parent;
            a->items[i].life = 3.0f;
            a->items[i].speed = 300.0f;
            a->items[i].scale = 0.02f;
            a->items[i].state = 2;
            a->items[i].t = 0.0f;
            func_00145378(a->items[i].arg, &a->items[i].t, pos, dir, 0.0f, 3);
            func_0028C990(&mtx);
            func_002264C0(&mtx, a->items[i].scale);
            func_00275300(a->unkBA4->unk2C, &parent);
            func_0028D7F8(pos, parent);
            mtx.m[3][0] = pos[0];
            mtx.m[3][1] = pos[1];
            mtx.m[3][2] = pos[2];
            func_00274ED8(a->items[i].obj->unk2C, &mtx, 0);
            func_002751D8(a->items[i].obj->unk2C);
            func_002756A8(a->items[i].obj->unk2C, 1);
        }
        case 2: {
            M226 mtx;
            f32 vel[4];
            f32 unused[4];
            s32 parent2;
            a->items[i].speed += D_002DAB30 * 200.0f;
            a->items[i].scale += D_002DAB30 * 0.1f;
            if (a->items[i].scale > 0.1f)
                a->items[i].scale = 0.1f;
            func_00275280(a->items[i].obj->unk2C, &mtx);
            func_002264C0(&mtx, a->items[i].scale);
            func_00145378(a->items[i].arg, &a->items[i].t, mtx.m[3], vel, a->items[i].speed, 3);
            func_00275300(a->unkBA4->unk2C, &parent2);
            func_0028D7F8(mtx.m[3], parent2);
            func_0028D5A8(vel, parent2);
            func_00274ED8(a->items[i].obj->unk2C, &mtx, 0);
            if (a->items[i].t > 1.7f) {
                f32 land[4];
                s32 parent3;
                func_00145378(a->items[i].arg, &a->items[i].t, mtx.m[3], land, 0.0f, 3);
                func_00275300(a->unkBA4->unk2C, &parent3);
                func_0028D7F8(mtx.m[3], parent3);
                func_0028D5A8(land, parent3);
                land[1] = 0.0f;
                func_0028C1C8(a->items[i].v, land);
                a->items[i].state = 3;
                a->items[i].speed += a->unkB80;
            }
            a->items[i].life -= D_002DAB30;
            if (a->items[i].life < 0.0f)
                func_002264E8(&a->items[i]);
            break;
        }
        case 3: {
            M226 mtx;
            f32 vel[4];
            a->items[i].speed *= 0.98f;
            a->items[i].life -= D_002DAB30;
            if (a->items[i].life < 0.0f)
                func_002264E8(&a->items[i]);
            func_00275280(a->items[i].obj->unk2C, &mtx);
            func_0028C3A8(vel, a->items[i].v, D_002DAB30 * a->items[i].speed);
            vel[1] += 0.25f;
            func_0028BA40(mtx.m[3], vel);
            func_00274ED8(a->items[i].obj->unk2C, &mtx, 0);
            break;
        }
        }
    }
}
