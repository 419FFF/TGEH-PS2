#include "common.h"

typedef struct { f32 x, y, z; } Vec3_134BC8;
typedef struct {
    s32 flags;
    Vec3_134BC8 delta;
    char pad10[0x30];
    s32 result;
    char pad44[0x4C];
    f32 stepHeight;
    f32 wallHeight;
    char pad98[4];
    Vec3_134BC8 normal;
    char padA8[0xA4];
    void *list;
    char pad150[0x10];
} __attribute__((aligned(16))) Move_134BC8;
typedef struct {
    s32 state;
    char pad4[0xC];
    char matrix[0x34];
    f32 posY;
    char pad48[0x50];
    Vec3_134BC8 vel;
    char padA4[0x144];
    s32 landed;
    char pad1EC[0x254];
    s32 side;
    f32 wallHeight;
} State_134BC8;
typedef struct { char pad0[0x34]; f32 height; } Hero_134BC8;
extern f32 D_002DAB30[];
extern char D_002E69D0[];
extern char D_00300B08[];
extern s32 D_00327A98[];
s32 func_00101050(void *);
void func_00125308(void *, void *);
void func_00173830(void *, void *, void *);
void func_001AA778(s32);
void func_0024D288(s32, void *, s32);
s32 func_0024DD18(char *);
f32 func_0028C0A0(f32 *);
void *func_002C5700(void *, s32, s32);

static inline void set_134BC8(Vec3_134BC8 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void setxzy_134BC8(Vec3_134BC8 *v, f32 x, f32 z, f32 y) {
    v->x = x;
    v->z = z;
    v->y = y;
}

void func_00134BC8(Hero_134BC8 *hero, State_134BC8 *state) {
    Move_134BC8 move;

    if (state->vel.y > 0.0f) {
        state->vel.y += D_002DAB30[0] * -4000.0f;
    } else {
        state->vel.y += D_002DAB30[0] * -4000.0f;
    }
    if (state->vel.y < -3000.0f) {
        state->vel.y = -3000.0f;
    }
    func_00125308(hero, state);
    func_002C5700(&move, 0, sizeof(move));
    move.flags = 0x15B;
    setxzy_134BC8(&move.delta, state->vel.x * D_002DAB30[0], state->vel.z * D_002DAB30[0], state->vel.y * D_002DAB30[0]);
    move.list = D_00300B08;
    func_00173830(hero, state->matrix, &move);
    if ((move.result & 2) || (move.result & 0x100)) {
        state->state = 2;
        state->vel.y = 0.0f;
        func_001AA778(2);
        return;
    }
    if ((move.result & 0x40) && move.normal.y != 0.0f) {
        func_0028C0A0(&move.normal.x);
        if (move.normal.y > 0.9f) {
            state->vel.y = 0.0f;
            state->state = 2;
            func_001AA778(2);
            return;
        }
    }
    if (move.result & 0x20) {
        state->state = 2;
        state->vel.y = 0.0f;
        func_001AA778(2);
        return;
    }
    if ((move.result & 0x480) && (D_00327A98[0] != 5 || !func_00101050(hero))) {
        state->side = (move.result >> 10) & 1;
        state->wallHeight = move.wallHeight;
        state->state = 0x4C;
        func_001AA778(2);
        return;
    }
    if ((move.result & 0x10) && state->vel.y < 0.0f && hero->height * 1.5f < move.stepHeight) {
        state->state = 0x10;
        state->vel.x = 0.0f;
        state->vel.z = 0.0f;
        return;
    }
    if ((move.result & 0x200) && move.wallHeight - state->posY > 0.0f) {
        if (!state->landed) {
            func_0024D288(func_0024DD18(D_002E69D0), hero, 0);
            set_134BC8(&state->vel, 0.0f, 0.0f, 0.0f);
        }
        state->landed = 1;
        if (state->vel.y < 0.0f) {
            state->state = 2;
        }
    } else {
        state->landed = 0;
    }
}
