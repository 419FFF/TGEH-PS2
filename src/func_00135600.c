#include "common.h"

typedef int q135600 __attribute__((mode(TI)));
typedef struct { q135600 row[4]; } Mtx135600;
typedef struct { f32 value; char pad4[0xC]; s16 held; char pad12[6]; } Key135600;
typedef struct { char pad[0x10]; Key135600 *keys; } Pad135600;
typedef struct { f32 m[16]; } Res135600;
typedef struct { s32 type; f32 x, y, z; f32 radius; char pad14[0x2C]; s32 flags; char pad44[0x64]; Res135600 res; s32 unkE8; s32 unkEC; char padF0[0x5C]; void *unk14C; char pad150[0x10]; } Move135600;
typedef struct { s32 state; char pad4[0xC]; Mtx135600 mat; Mtx135600 old; char pad90[0xC]; f32 vel; char padA0[0x7C]; f32 pos[3]; char pad128[0x218]; f32 speed; f32 decel; f32 time; f32 duration; char pad350[0x2C]; s32 unk37C; s32 unk380; char pad384[0xBC]; f32 unk440; } State135600;

extern Pad135600 *D_0031BEC4[];
extern s32 D_003279D8[];
extern s32 D_003279EC[];
extern s32 D_003279B8[];
extern s32 D_003279BC[];
extern f32 D_002DAB30[];
extern char D_00300B08[];
extern Res135600 D_0031BED8;
extern s32 D_0031BF18[];
extern s32 D_0031BF1C[];
void func_00173830(void *, void *, void *);
s32 func_001CE9C8(void *);
void func_0028C3A8(f32 *, void *, f32);
void func_002C5700(void *, s32, s32);

static inline void copy135600(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00135600(char *obj, State135600 *p) {
    f32 v[3];
    Move135600 move;
    f32 dt;

    if (D_0031BEC4[0]->keys[D_003279D8[0]].held != 0) {
        p->state = 4;
        p->unk440 = 1.0f;
        p->unk37C = 0;
        p->unk380 = 0;
    }
    if (D_0031BEC4[0]->keys[D_003279EC[0]].held != 0) {
        p->state = 0x18;
    }
    p->vel += D_002DAB30[0] * -4000.0f;
    if (p->vel < -3000.0f) {
        p->vel = -3000.0f;
    }
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    dt = D_002DAB30[0];
    p->time += dt;
    if (p->time < p->duration) {
        func_0028C3A8(v, p->mat.row + 2, (p->speed + p->decel * p->time) * dt);
    } else if (D_0031BEC4[0]->keys[D_003279B8[0]].value != v[0] || D_0031BEC4[0]->keys[D_003279BC[0]].value != v[0]) {
        p->state = 2;
        p->vel = v[0];
        copy135600(p->pos, (f32 *)&p->old.row[3]);
        return;
    }
    if (!func_001CE9C8(obj + 0x64)) {
        p->state = 2;
        p->vel = 0.0f;
        copy135600(p->pos, (f32 *)&p->old.row[3]);
        return;
    }
    func_002C5700(&move, 0, sizeof(move));
    move.type = 0x19;
    move.x = v[0];
    move.z = v[2];
    move.radius = 30.0f;
    move.unk14C = D_00300B08;
    move.y = v[1] + p->vel * D_002DAB30[0];
    func_00173830(obj, &p->mat, &move);
    D_0031BF18[0] = move.unkEC;
    D_0031BF1C[0] = move.unkE8;
    D_0031BED8 = move.res;
    if (!(move.flags & 2)) {
        p->mat = p->old;
        p->state = 8;
        copy135600(p->pos, (f32 *)&p->mat.row[3]);
    }
}
