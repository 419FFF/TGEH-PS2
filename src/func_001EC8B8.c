#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_1EC;
typedef struct { V4_1EC row[3]; V4_1EC pos; } M_1EC;
typedef struct { u8 m[0x48]; f32 center[3]; f32 size[3]; } Digit_1EC;
typedef struct { u8 p0[0x104]; void *obj; u8 pad[0xF8]; } Pl_1EC;
typedef struct { Digit_1EC *digit[10]; f32 lap[15]; } Hip_1EC;
typedef struct { u8 pad[0x2C]; void *model; } Obj_1EC;
extern Hip_1EC D_00328220;
extern char D_002F14D0[], D_002F14E0[];
extern Obj_1EC *func_001C8008(char *);
extern void func_00275280(void *, M_1EC *);
extern void func_0028BC30(V4_1EC *, void *, void *);
extern void func_0028D898(V4_1EC *, V4_1EC *, void *);
extern s32 func_0024DD18(char *);
extern void func_0024D2C0(s32, s32);

static inline s32 ftoi_1EC(f32 f) {
    union { f32 f; u32 u; } c;
    u32 bits, shift;
    s32 v;
    c.f = f;
    bits = c.u;
    shift = 0x9D - ((bits >> 23) & 0xFF);
    bits = (bits & 0x7FFFFF) << 7;
    if (shift >= 0x20) shift = 0x1F;
    v = bits + 0x40000000;
    if (f < 0.0f) return -v >> shift;
    return v >> shift;
}

static inline f32 abs_1EC(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_001EC8B8(s32 n) {
    M_1EC wheel;
    M_1EC actor;
    V4_1EC delta, rel, local;
    f32 frac;
    s32 tens, ones, value, i;

    func_00275280(func_001C8008(D_002F14D0)->model, &actor);
    func_00275280(((Obj_1EC *)((Pl_1EC *)&D_00328220)[n].obj)->model, &wheel);
    func_0028BC30(&delta, &wheel.pos, &actor.pos);
    value = ftoi_1EC(D_00328220.lap[n]);
    ones = value % 10;
    tens = (value - ones) / 10;
    frac = D_00328220.lap[n] - (f32)value;
    frac += 0.02f;
    if (frac > 0.99f) frac = 0.99f;
    for (i = 0; i < 10; i++) {
        func_0028BC30(&rel, &delta, D_00328220.digit[i]->center);
        func_0028D898(&local, &rel, D_00328220.digit[i]);
        if (abs_1EC(local.x) < D_00328220.digit[i]->size[0] &&
            abs_1EC(local.y) < D_00328220.digit[i]->size[1] &&
            abs_1EC(local.z) < D_00328220.digit[i]->size[2]) {
            if (i - ones == 1 || (i == 0 && ones == 9)) {
                frac = 0.0f;
                ones++;
                if (ones == 10) {
                    ones = 0;
                    tens++;
                    if (n == 0) func_0024D2C0(func_0024DD18(D_002F14E0), 0);
                }
            } else if (i - ones == -1 || (i == 9 && ones == 0)) {
                frac = 0.0f;
                ones--;
                if (ones == -1) {
                    tens--;
                    ones = 9;
                    if (tens < 0) {
                        ones = 0;
                        tens = 0;
                    }
                }
            }
        }
    }
    D_00328220.lap[n] = (f32)tens * 10.0f + (f32)ones + frac;
}
