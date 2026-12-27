#include "common.h"

typedef struct { f32 x, y, z; } Vec_101;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_101;
typedef struct { u8 pad[0x13]; u8 type; } Obj_101;
typedef struct { u8 pad0[0x2C]; s32 model; u8 pad30[0xB8]; Vec_101 pos; Vec_101 size; u8 pad100[0x50]; Vec_101 hitPos; u8 pad15C[4]; Obj_101 *attacker; s32 unk164; f32 damage; u8 pad16C[8]; u8 pending; u8 unk175; u8 pad176[2]; s32 kind; } Player_101;
extern s32 D_003390E4, D_003390E8, D_003390EC;
extern s32 func_00101050(Player_101 *);
extern void func_00254048(s32, Player_101 *, Obj_101 *);
extern s32 func_002648D0(Vec_101 *, Mtx_101 *, Vec_101 *);
extern void func_00275280(s32, Mtx_101 *);
extern void func_0028CBA0(Mtx_101 *, Mtx_101 *, Mtx_101 *);
extern void func_0028D120(Mtx_101 *, Mtx_101 *);
extern void func_0028D7F8(Vec_101 *, Mtx_101 *);
extern void *func_002C5700(void *, s32, s32);
#define PLAYER (*(Player_101 **)&D_0031BEB4)

static inline void copyVec_101(Vec_101 *d, Vec_101 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void copyF3_101(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copyMtx_101(Mtx_101 *d, Mtx_101 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

static inline void setDamage_101(Player_101 *player, f32 damage, Obj_101 *obj) {
    player->damage = damage;
    func_00254048(D_003390E4, player, obj);
}

s32 func_00101840(Obj_101 *obj, Vec_101 *pos, Vec_101 *size, Mtx_101 *mtx, u8 damage) {
    Mtx_101 n;
    Vec_101 r;
    Vec_101 p;
    Mtx_101 m;
    Mtx_101 t;
    Vec_101 q;
    Vec_101 d;

    copyVec_101(&r, size);
    copyMtx_101(&n, mtx);
    copyVec_101(&p, pos);
    func_0028D7F8(&p, mtx);
    copyVec_101((Vec_101 *)n.m[3], &p);
    func_00275280(PLAYER->model, &m);
    copyVec_101(&q, &PLAYER->pos);
    func_0028D7F8(&q, &m);
    copyVec_101((Vec_101 *)m.m[3], &q);
    copyVec_101(&d, &PLAYER->size);
    func_0028D120(&t, &m);
    func_0028CBA0(&m, &n, &t);
    if (func_002648D0(&d, &m, &r)) {
        if (func_00101050(PLAYER) == 0) {
            Player_101 *player;
            func_002C5700(&PLAYER->hitPos, 0, 0x2C);
            PLAYER->pending = 1;
            player = PLAYER;
            player->attacker = obj;
            if (obj->type == 5) {
                player->kind = 1;
            } else {
                player->kind = 0;
            }
            copyF3_101(&PLAYER->hitPos.x, &p.x);
            setDamage_101(PLAYER, damage, obj);
            func_00254048(D_003390E8, PLAYER, obj);
            func_00254048(D_003390EC, PLAYER, obj);
        }
        return 1;
    }
    return 0;
}
