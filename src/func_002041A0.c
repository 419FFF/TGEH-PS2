#include "common.h"

typedef struct { u8 pad0[0x2C]; void *unk2C; } Obj2041A0;
typedef struct { u8 pad0[0xE4]; f32 unkE4; f32 unkE8; } Cam2041A0;
typedef struct { Obj2041A0 *unk0; u8 pad4[0x1D2C - 4]; f32 x; f32 y; } Work2041A0;
typedef struct { f32 x, y, z; } Vec2041A0;

extern Work2041A0 D_0032AD40;
extern Cam2041A0 *D_00327A88[];
extern char D_002F34B0[];
extern void func_00275660(void *, char *, s32);
extern void func_00275280(Cam2041A0 *, f32 (*)[4]);
extern void func_0028D980(Vec2041A0 *, f32 (*)[4]);

void func_002041A0(f32 *pos)
{
    f32 height = 480.0f;
    f32 width = 640.0f;
    f32 m[4][4];
    Vec2041A0 v;
    Cam2041A0 *cam;
    f32 sx, sy;

    func_00275660(D_0032AD40.unk0->unk2C, D_002F34B0, 0x18);
    cam = D_00327A88[0];
    func_00275280(cam, m);
    sx = cam->unkE4;
    sy = cam->unkE8;
    v.x = pos[0];
    v.y = pos[1];
    v.z = pos[2];
    func_0028D980(&v, m);
    D_0032AD40.x = (sx * (v.x / v.z) + 1.0f) * width * 0.5f;
    D_0032AD40.y = -(sy * (v.y / v.z) - 1.0f) * height * 0.5f;
}
