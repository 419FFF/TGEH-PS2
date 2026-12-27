#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_207CB8 __attribute__((aligned(16)));
typedef struct { u8 pad[0xE4]; f32 unkE4; f32 unkE8; } Cam_207CB8;
typedef struct { u8 pad[0x2C]; void *unk2C; } Sub_207CB8;
typedef struct { Sub_207CB8 *unk0; u8 pad[0x1D28]; f32 unk1D2C; f32 unk1D30; } Glob_207CB8;
extern Glob_207CB8 D_0032AD40;
extern Cam_207CB8 *D_00327A88;
extern char D_002F34B8[];
s32 func_00275660(void *, char *, s32);
void func_00275280(void *, Mtx_207CB8 *);
void func_0028D7F8(f32 *, Mtx_207CB8 *);
void func_0028D980(f32 *, Mtx_207CB8 *);
s32 func_00273758(s32, f32 *, f32 *, f32 *, s32, Mtx_207CB8 *);

static inline void set3_207CB8(f32 *v, f32 x, f32 y, f32 z) {
    v[1] = y;
    v[0] = x;
    v[2] = z;
}

s32 func_00207CB8(f32 *out) {
    f32 height = 480.0f;
    s32 obj = func_00275660(D_0032AD40.unk0->unk2C, D_002F34B8, 0x18);
    f32 width = 640.0f;
    Cam_207CB8 *cam = D_00327A88;
    Mtx_207CB8 m1;
    f32 p[4] __attribute__((aligned(16)));
    f32 q[4] __attribute__((aligned(16)));
    Mtx_207CB8 m2;
    f32 hit[4] __attribute__((aligned(16)));
    Mtx_207CB8 m3;
    s32 n, i, j;

    func_00275280(cam, &m1);
    for (n = 0; n < 3; n++) {
        for (i = -n * 3; i < n * 3 + 1; i += 3) {
            for (j = -n * 3; j < n * 3 + 1; j += 3) {
                f32 y = (1.0f - 2.0f * (D_0032AD40.unk1D30 + j) / height) / cam->unkE8;
                f32 x = (2.0f * (D_0032AD40.unk1D2C + i) / width - 1.0f) / cam->unkE4;
                p[2] = 1.0f;
                p[1] = y;
                p[0] = x;
                set3_207CB8(q, x * 10000.0f, y * 10000.0f, 10000.0f);
                func_0028D7F8(p, &m1);
                func_0028D7F8(q, &m1);
                func_00275280(D_0032AD40.unk0->unk2C, &m2);
                func_0028D980(p, &m2);
                func_0028D980(q, &m2);
                if (func_00273758(obj, p, q, hit, 0, &m3)) {
                    out[0] = hit[0];
                    out[1] = hit[1];
                    out[2] = hit[2];
                    return 1;
                }
            }
        }
    }
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    return 0;
}
