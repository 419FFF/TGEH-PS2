#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_14C908;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) M_14C908;
typedef struct { f32 x, y, z; } V3_14C908;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0x68]; s32 unk98; u8 pad9C[0x4C]; V3_14C908 unkE8; } A14C908;
typedef struct { u8 pad0[0x168]; f32 unk168; u8 pad16C[8]; s32 unk174; u8 pad178; u8 unk179; } S14C908;
extern s32 D_0031BF58;
extern f32 func_00143E10(f32, f32);
extern void func_0016E2F8(M_14C908 *, V4_14C908 *, s32);
extern void func_0025A528(s32, s32, M_14C908 *);
extern void func_0025A6B0(s32);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern void func_00275300(s32, s32 *);
extern void func_0028C0A0(V4_14C908 *);
extern void func_0028C990(M_14C908 *);
extern void func_0028D6C0(V4_14C908 *, s32);
extern void func_0028D7F8(V4_14C908 *, s32);
extern void *func_002C5700(void *, s32, s32);

static inline void cpy14C908(V4_14C908 *d, V3_14C908 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_0014C908(A14C908 *actor, S14C908 *state, s32 active) {
    M_14C908 mat;
    V4_14C908 vec, other, delta;
    s32 h, h2;
    f32 angle;

    func_0028C990(&mat);
    if (active) {
        state->unk179 = 0;
        cpy14C908(&vec, &actor->unkE8);
        func_00275300(actor->unk2C, &h);
        func_0028D7F8(&vec, h);
        cpy14C908(&other, &((A14C908 *)D_0031BEB4.unk0)->unkE8);
        func_00275300(((A14C908 *)D_0031BEB4.unk0)->unk2C, &h2);
        func_0028D7F8(&other, h2);
        delta.y = 0.0f;
        delta.x = other.x - vec.x;
        delta.z = other.z - vec.z;
        func_0028C0A0(&delta);
        func_0028D6C0(&delta, h);
        angle = func_00143E10(delta.x, delta.z);
        if (angle > 3.14159274f) {
            angle -= 6.28318548f;
        }
    } else if (!state->unk179) {
        if (state->unk168 == 0.0f) {
            state->unk179 = 1;
            func_0025A6B0(actor->unk98);
        }
        angle = 0.0f;
    }
    if (!state->unk179) {
        if (state->unk168 < angle - 0.2f) {
            state->unk168 = state->unk168 + 0.2f;
        } else if (angle + 0.2f < state->unk168) {
            state->unk168 = state->unk168 - 0.2f;
        } else {
            state->unk168 = angle;
        }
        if (state->unk168 > 0.785398185f) {
            state->unk168 = 0.785398185f;
        } else if (state->unk168 < -0.785398185f) {
            state->unk168 = -0.785398185f;
        }
        func_002C5700(&vec, 0, 0x10);
        vec.w = state->unk168;
        vec.y = 1.0f;
        func_0016E2F8(&mat, &vec, 0);
        func_0026D990(D_0031BF58);
        func_0025A528(actor->unk98, state->unk174, &mat);
        func_0026D9D0();
    }
}
