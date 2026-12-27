#include "common.h"

typedef struct { s32 a; s32 b; f32 c; } Frames_139C88;
typedef struct {
    u8 pad0[0x98];
    f32 x; f32 y; f32 z;
    u8 pad1[0x340 - 0xA4];
    f32 dir[3];
    s32 unk34C;
    s32 pad350;
    s32 anim;
    s32 snd1;
    s32 snd2;
    s32 snd3;
    s32 pad364;
    f32 time;
} State_139C88;
Frames_139C88 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
f32 func_0028BEE8(f32 *);
void func_0028C308(f32 *, f32);
void func_00123BF8(void *, void *, void *, s32, f32);
s32 func_0024DC88(s32, char *);
s32 func_0024DD18(char *);
void func_0024DC30(s32, f32);
void func_0024DC68(s32, f32);
void func_0024D2C0(s32, s32);
extern u8 D_003006A8[];
extern f32 D_0031BDAC;

void func_00139C88(u8 *obj, State_139C88 *s)
{
    f32 *dir = s->dir;
    Frames_139C88 *frames = func_001C8248(obj, "AnimationFramesFalling", 0);
    f32 len;

    func_001CE8E0(obj + 0x64, 2, frames->a, frames->b, frames->c, 0.2f);
    s->dir[0] = s->x;
    s->dir[1] = s->z;
    len = func_0028BEE8(dir);
    s->dir[2] = len;
    func_0028C308(dir, 1.0f / len);
    s->unk34C = 0;
    func_00123BF8(s, obj + 0xF4, D_003006A8, 0, 0.2f);
    s->anim = func_0024DC88(D_0031BEB4.unk0, "fallingloop");
    s->time = D_0031BDAC + 3.0f;
    s->snd1 = func_0024DD18("ExtraSFX.FallSound01");
    s->snd2 = func_0024DD18("ExtraSFX.FallSound02");
    s->snd3 = func_0024DD18("ExtraSFX.FallSound03");
    func_0024DC30(s->snd1, 1.0f);
    func_0024DC30(s->snd2, 1.05f);
    func_0024DC30(s->snd3, 0.95f);
    func_0024DC68(s->snd1, 1.0f);
    func_0024DC68(s->snd2, 0.5f);
    func_0024DC68(s->snd3, 0.25f);
    func_0024D2C0(s->snd1, 0);
    func_0024D2C0(s->snd2, 0);
    func_0024D2C0(s->snd3, 0);
}
