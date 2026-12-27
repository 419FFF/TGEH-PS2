#include "common.h"

typedef struct { u8 pad0[0x2C]; void *model; f32 rangeX; f32 rangeY; u8 pad38[8]; f32 pos[3]; } Obj2241E8;
typedef struct { f32 time, amp, period; s32 unkC; Obj2241E8 *obj; f32 pos[3]; u8 pad20[0xC]; f32 speed; } Bob2241E8;
extern f32 D_002DAB30;
extern void func_0028C990(f32 (*)[4]);
extern void func_0028C350(f32 *, f32);
extern f32 func_0028AFE8(f32);
extern void func_002C5700(void *, s32, s32);
extern void func_0028D7F8(f32 *, f32 (*)[4]);
extern void func_0016E2F8(f32 (*)[4], f32 *, f32 *);
extern void func_00274ED8(void *, f32 (*)[4], s32);

void func_002241E8(char *owner, Bob2241E8 *bob)
{
    f32 mtx[4][4];
    f32 rot[4];
    f32 pos[4];
    f32 *src;
    f32 t;
    Obj2241E8 *obj;

    func_0028C990(mtx);
    src = bob->pos;
    mtx[3][0] = src[0];
    mtx[3][1] = src[1];
    mtx[3][2] = src[2];
    func_0028C350(mtx[2], -1.0f);
    func_0028C350(mtx[0], -1.0f);
    bob->time += D_002DAB30;
    t = bob->amp * func_0028AFE8(2.0f * bob->time * 3.142f / bob->period);
    t *= bob->speed / *(f32 *)(owner + 0xB7C);
    func_002C5700(rot, 0, sizeof(rot));
    rot[2] = 1.0f;
    obj = bob->obj;
    src = obj->pos;
    pos[0] = src[0];
    pos[1] = src[1];
    pos[2] = src[2];
    pos[1] -= obj->rangeY;
    if (t > 0.0f) {
        pos[0] -= obj->rangeX;
    } else {
        pos[0] += obj->rangeX;
    }
    rot[3] = t;
    func_0028D7F8(pos, mtx);
    func_0016E2F8(mtx, rot, pos);
    func_00274ED8(bob->obj->model, mtx, 0);
}
