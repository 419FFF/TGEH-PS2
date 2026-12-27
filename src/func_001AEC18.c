#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { Vec4 row[4]; } Mtx;
typedef struct {
    u8 m[0x48];
    f32 pos[3];
    f32 ex;
    f32 unk58;
    f32 ez;
} ShObj;
typedef struct {
    u8 pad0[0x284];
    s32 unk284;
    u8 pad288[0x10];
    s32 unk298;
} ShActor;
typedef struct {
    ShObj *object;
    ShActor *actor;
    s32 active;
    f32 radius;
    s32 unk10;
    u32 handle;
} ShEntry;

extern s32 D_002DA3F4;
extern ShEntry D_003154F0[8];
extern s32 D_00327A88;

extern void func_001AD420(u32);
extern s32 func_001ADDF0(void *, void *, f32);
extern void func_001ADFF0(void *, void *, void *);
extern void func_001AE3C0(void *, void *, s32);
extern void func_001AE8E8(void *, void *, s32, void *, void *, s32);
extern void func_001AFD58(s32);
extern void func_0024AFC0(f32);
extern void func_00277010(s32, void *);
extern void func_00283900(s32, void *);
extern void func_00283A88(f32, f32, f32, f32);
extern void func_0028BC30(void *, void *, void *);
extern f32 func_0028BEE8(void *);
extern void func_0028C990(void *);
extern void func_0028D980(void *, void *);

static inline f32 absf(f32 a) { return a >= 0.0f ? a : -a; }

void func_001AEC18(void) {
    Mtx identity;
    Mtx camera;
    Mtx player;
    ShEntry *candidates[8];
    Vec4 corners[3];
    Vec4 delta;

    if (D_002DA3F4 != 0) {
        f32 max_fade = 0.0f;
        ShEntry *selected;
        u32 hit_count;
        u32 count;
        u32 i;

        func_0028C990(&identity);
        hit_count = 0;
        func_00277010(D_00327A88, &camera);
        count = 0;
        selected = 0;
        func_00283900(D_00327A88, &camera);
        func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
        func_001AFD58(0);
        for (i = 0; i < 8; i++) {
            if (D_003154F0[i].active && D_003154F0[i].object != 0) {
                if (D_003154F0[i].handle != 0xFFFFFFFF)
                    func_001AD420(D_003154F0[i].handle);
                if (D_003154F0[i].actor != 0 && D_003154F0[i].actor->unk298 != 0 && D_003154F0[i].actor->unk284 != 0) {
                    if (func_001ADDF0(D_003154F0[i].object, &camera.row[3], 100.0f)) {
                        u32 j;
                        for (j = i; j < 8; j++) {
                            if (D_003154F0[j].handle != 0xFFFFFFFF)
                                func_001AD420(D_003154F0[j].handle);
                        }
                        if (hit_count == 0) {
                            selected = &D_003154F0[i];
                            func_001AFD58(1);
                        }
                        hit_count++;
                    } else if (D_003154F0[i].radius >= 0.0f) {
                        candidates[count++] = &D_003154F0[i];
                    }
                }
            }
        }
        if (selected != 0) {
            func_001AE3C0(selected, &camera, hit_count != 0);
            func_0024AFC0(1.0f);
            return;
        }
        for (i = 0; i < count; i++) {
            if (candidates[i]->radius != 0.0f) {
                f32 v;
                func_001ADFF0(candidates[i]->object, &camera.row[3], &corners[0]);
                func_001AE8E8(candidates[i], &camera.row[3], 0, &corners[0], &corners[1], 0);
                func_001AE8E8(candidates[i], &camera.row[3], 0, &corners[1], &corners[2], 1);
                func_00277010(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &player);
                if (func_001ADDF0(candidates[i]->object, &player.row[3], 100.0f))
                    func_001AFD58(1);
                func_0028BC30(&delta, &camera.row[3], candidates[i]->object->pos);
                func_0028D980(&delta, candidates[i]->object);
                delta.x = absf(delta.x) - absf(candidates[i]->object->ex);
                delta.y = absf(delta.z) - absf(candidates[i]->object->ez);
                v = 1.0f - func_0028BEE8(&delta) / candidates[i]->radius;
                if (v > 1.0f)
                    v = 1.0f;
                if (max_fade < v)
                    max_fade = v;
            }
        }
        func_0024AFC0(max_fade);
    }
}
