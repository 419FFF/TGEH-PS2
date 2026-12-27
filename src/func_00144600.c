#include "common.h"

typedef struct { f32 x, y, z; } Vec3_144;
typedef struct { f32 x, y, z, w; } Vec4_144;
typedef struct { f32 m[4][4]; } Mat_144;
typedef struct {
    char pad0[0x2C];
    s32 node;
    char pad30[0xE8 - 0x30];
    Vec3_144 pos;
    char padF4[4];
    f32 radius;
    char padFC[0x110 - 0xFC];
    s32 *state;
} Actor_144;

extern s32 D_0031BECC;
extern s32 D_00300128;
extern s32 D_0031BEC8;
extern void func_00275280(s32, Mat_144 *);
extern void func_0028D7F8(Vec4_144 *, Mat_144 *);
extern void func_0028BBF8(Vec4_144 *, Vec4_144 *, Vec4_144 *);
extern f32 func_0028BF30(Vec4_144 *);
extern void func_0028C328(Vec4_144 *, f32);
extern f32 func_0028BE78(f32 *, Vec4_144 *);
extern f32 func_0028B798(f32, f32);
extern s32 func_00101050(Actor_144 *);

#define PLAYER_144 ((Actor_144 *)D_0031BEB4.unk0)

static inline f32 absf_144(f32 x) { return x >= 0.0f ? x : -x; }
static inline void copy_144(Vec4_144 *d, Vec3_144 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

s32 func_00144600(Actor_144 *actor, f32 *range, f32 lim, f32 eye, s32 flags, f32 *out) {
    Mat_144 selfMtx;
    Mat_144 playerMtx;
    Vec4_144 to;
    Vec4_144 self;
    Vec4_144 player;
    f32 rangeXz, rangeY, nearRange, facing;
    f32 vert, dist, dot;
    s32 result;

    if (D_0031BECC != 0) {
        return 0;
    }
    if (D_00300128 == 1) {
        return 0;
    }
    facing = lim;
    rangeXz = range[0];
    rangeY = range[1];
    nearRange = range[2];
    result = 0;
    if (facing == 0.0f) {
        facing = nearRange + nearRange;
    }
    func_00275280(actor->node, &selfMtx);
    func_00275280(PLAYER_144->node, &playerMtx);
    copy_144(&self, &actor->pos);
    copy_144(&player, &PLAYER_144->pos);
    self.y = 0.0f;
    player.y = 0.0f;
    func_0028D7F8(&self, &selfMtx);
    func_0028D7F8(&player, &playerMtx);
    self.y -= eye;
    vert = absf_144(self.y - player.y);
    func_0028BBF8(&to, &player, &self);
    dist = func_0028BF30(&to);
    func_0028C328(&to, 1.0f / dist);
    dot = func_0028BE78(selfMtx.m[2], &to);
    if (*PLAYER_144->state == 5 && (flags & 1)) {
        vert = 0.0f;
    }
    if ((flags & 2) && self.y > player.y) {
        vert = 0.0f;
    }
    if ((flags & 4) && self.y < player.y) {
        vert = 0.0f;
    }
    player.y = self.y = 0.0f;
    func_0028BBF8(&to, &player, &self);
    if (vert < actor->radius || func_0028B798(vert, func_0028BF30(&to)) <= 0.17453294f) {
        result = 0x20;
    }
    if ((flags & 8) || !func_00101050(PLAYER_144)) {
        if (result & 0x20) {
            if ((flags & 0x20) || dot > 0.707f) {
                if (dist < nearRange) {
                    result |= 4;
                }
                if (dist < rangeXz && nearRange * 6.0f < dist) {
                    result |= 0x40;
                }
                if (dot > 0.707f) {
                    result |= 0x10;
                }
            }
            if (dot > 0.924f && dist < facing) {
                result |= 8;
            }
            if (((flags & 0x10) || dot >= 0.0f) && dist < rangeXz) {
                result |= 1;
            }
        }
        if (dist < rangeY && (D_0031BEC8 != 0 || (flags & 0x40))) {
            result |= 2;
        }
    }
    if (out) {
        *out = dist;
    }
    return result;
}
