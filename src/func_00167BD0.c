#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_00167BD0;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) Vec_00167BD0;
typedef struct { s32 obj; f32 alpha; s32 hidden; } Fader_00167BD0;
extern Fader_00167BD0 D_00309FD8[71];
extern s32 D_00327A88;
extern char D_002E9F70[];
extern s32 strncasecmp(char *, char *, s32);
extern void func_00275280(s32, Mtx_00167BD0 *);
extern s32 func_00273758(s32, Vec_00167BD0 *, Vec_00167BD0 *, Vec_00167BD0 *, s32, Mtx_00167BD0 *);
extern void func_001A4328(s32, f32, s32);

void func_00167BD0(char *name)
{
    Mtx_00167BD0 m;
    Vec_00167BD0 camera;
    Vec_00167BD0 point;
    Vec_00167BD0 player;
    Mtx_00167BD0 hit;
    Vec_00167BD0 below;
    Vec_00167BD0 left;
    Vec_00167BD0 right;
    s32 i;

    if (strncasecmp(name, D_002E9F70, 20) == 0) {
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &m);
        player.x = m.m[3][0];
        player.y = m.m[3][1];
        player.z = m.m[3][2];
        func_00275280(D_00327A88, &m);
        camera.x = m.m[3][0];
        camera.y = m.m[3][1];
        camera.z = m.m[3][2];
        below.x = player.x;
        below.y = player.y - 200.0f;
        below.z = player.z;
        left.x = player.x - m.m[0][0] * 200.0f;
        left.y = player.y - m.m[0][1] * 200.0f;
        left.z = player.z - m.m[0][2] * 200.0f;
        right.x = player.x + m.m[0][0] * 200.0f;
        right.y = player.y + m.m[0][1] * 200.0f;
        right.z = player.z + m.m[0][2] * 200.0f;
        for (i = 0; i < 71; i++) {
            D_00309FD8[i].hidden = 0;
            if (func_00273758(D_00309FD8[i].obj, &camera, &player, &point, 0, &hit) ||
                func_00273758(D_00309FD8[i].obj, &camera, &below, &point, 0, &hit) ||
                func_00273758(D_00309FD8[i].obj, &camera, &left, &point, 0, &hit) ||
                func_00273758(D_00309FD8[i].obj, &camera, &right, &point, 0, &hit))
                D_00309FD8[i].hidden = 1;
            if (D_00309FD8[i].hidden) {
                D_00309FD8[i].alpha -= 0.1f;
                if (D_00309FD8[i].alpha < 0.4f)
                    D_00309FD8[i].alpha = 0.4f;
            } else {
                D_00309FD8[i].alpha += 0.1f;
                if (D_00309FD8[i].alpha > 1.0f)
                    D_00309FD8[i].alpha = 1.0f;
            }
            func_001A4328(D_00309FD8[i].obj, D_00309FD8[i].alpha, 1);
        }
    }
}
