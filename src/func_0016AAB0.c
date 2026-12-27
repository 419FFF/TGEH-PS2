#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_0016AAB0;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) Vec_0016AAB0;
typedef struct { s32 obj; f32 alpha; s32 hidden; } Fader_0016AAB0;
extern Fader_0016AAB0 D_0030A3E8[4];
extern s32 D_00327A88;
extern char D_002EA0E8[];
extern s32 strncasecmp(char *, char *, s32);
extern void func_00275280(s32, Mtx_0016AAB0 *);
extern s32 func_00273758(s32, Vec_0016AAB0 *, Vec_0016AAB0 *, Vec_0016AAB0 *, s32, Mtx_0016AAB0 *);
extern void func_001A4328(s32, f32, s32);

void func_0016AAB0(char *name)
{
    Mtx_0016AAB0 m;
    Vec_0016AAB0 camera;
    Vec_0016AAB0 point;
    Vec_0016AAB0 player;
    Mtx_0016AAB0 hit;
    Vec_0016AAB0 left;
    Vec_0016AAB0 right;
    s32 i;

    if (strncasecmp(name, D_002EA0E8, 14) == 0) {
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &m);
        player.x = m.m[3][0];
        player.y = m.m[3][1];
        player.z = m.m[3][2];
        func_00275280(D_00327A88, &m);
        camera.x = m.m[3][0];
        camera.y = m.m[3][1];
        camera.z = m.m[3][2];
        left.x = player.x - m.m[0][0] * 100.0f;
        left.y = player.y - m.m[0][1] * 100.0f;
        left.z = player.z - m.m[0][2] * 100.0f;
        right.x = player.x + m.m[0][0] * 100.0f;
        right.y = player.y + m.m[0][1] * 100.0f;
        right.z = player.z + m.m[0][2] * 100.0f;
        for (i = 0; i < 4; i++) {
            D_0030A3E8[i].hidden = 0;
            if (func_00273758(D_0030A3E8[i].obj, &camera, &player, &point, 0, &hit) ||
                func_00273758(D_0030A3E8[i].obj, &camera, &left, &point, 0, &hit) ||
                func_00273758(D_0030A3E8[i].obj, &camera, &right, &point, 0, &hit))
                D_0030A3E8[i].hidden = 1;
            if (D_0030A3E8[i].hidden) {
                D_0030A3E8[i].alpha -= 0.1f;
                if (D_0030A3E8[i].alpha < 0.4f)
                    D_0030A3E8[i].alpha = 0.4f;
            } else {
                D_0030A3E8[i].alpha += 0.1f;
                if (D_0030A3E8[i].alpha > 1.0f)
                    D_0030A3E8[i].alpha = 1.0f;
            }
            func_001A4328(D_0030A3E8[i].obj, D_0030A3E8[i].alpha, 1);
        }
    }
}
