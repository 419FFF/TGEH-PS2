#include "common.h"

typedef struct { f32 value; char pad[0x14]; } Input_;
typedef struct { char pad[0xC]; u32 count; Input_ *inputs; } Pad_;
typedef struct { u32 start, end; f32 speed; } Anim_;
typedef struct { char pad0[0x2C]; s32 model; char pad30[4]; f32 height; char pad38[0x2C]; char anim[4]; } Obj_;
typedef struct { s32 state; s32 pad4; u32 counter; f32 time; } Swim_;
typedef struct {
    s32 mode; char pad4[0x308]; s32 sound; char pad310[0x30]; Swim_ swim;
    char pad350[4]; s32 unk354; char pad358[0xC]; f32 unk364;
} Self_;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V3_;
extern s32 D_003018D0, D_00300110, D_0031BEC8;
extern f32 D_0031BDAC;
extern Obj_ *D_0031BEB8;
extern Pad_ *D_0031BEC4;
extern char D_002E68F8[], D_002E6F90[], D_002E6FA8[], D_002E6FC0[];
s32 func_0012D3F8(Obj_ *, Self_ *);
Anim_ *func_001C8248(Obj_ *, char *, s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
f32 func_001CE968(void *);
void func_001CE9A0(void *, f32);
void func_00275280(s32, Mat_ *);
void func_001222D8(Obj_ *, V3_ *);

void func_0012DA40(Obj_ *obj, Self_ *self)
{
    Swim_ *s = &self->swim;
    s32 next;
    s32 anim;
    Anim_ *a;
    f32 t;
    u32 i;

    if (D_003018D0 == 4)
        return;
    next = func_0012D3F8(obj, self);
    if (self->swim.state != next || s->counter != 0) {
        switch (self->swim.state) {
        case 1:
            a = func_001C8248(obj, D_002E6F90, 0);
            break;
        case 2:
            a = func_001C8248(obj, D_002E6FA8, 0);
            break;
        case 3:
            a = func_001C8248(obj, D_002E6FC0, 0);
            break;
        default:
            a = func_001C8248(obj, D_002E68F8, 0);
            break;
        }
        if (obj == D_0031BEB8 && s->counter == 0) {
            if (s->state == 0)
                func_001CE058(self->sound, 1, 0, 0xFFFF, 25.0f, 0.0f);
            else if (next == 0)
                func_001CE058(self->sound, 4, 0, 0xFFFF, 25.0f, 0.0f);
        }
        if (a->start == a->end) {
            t = 0.0f;
        } else {
            t = func_001CE968(obj->anim);
            t = (t - (f32)a->start) / (f32)(a->end - a->start);
        }
        if (t < 0.0f)
            t = 0.0f;
        if (t > 1.0f)
            t = 1.0f;
        switch (next) {
        case 0:
            a = func_001C8248(obj, D_002E68F8, 0);
            anim = 4;
            D_0031BEC8 = 0;
            break;
        case 1:
            a = func_001C8248(obj, D_002E6F90, 0);
            anim = 5;
            D_0031BEC8 = 1;
            break;
        case 2:
            a = func_001C8248(obj, D_002E6FA8, 0);
            anim = 6;
            D_0031BEC8 = 1;
            break;
        case 3:
            a = func_001C8248(obj, D_002E6FC0, 0);
            anim = 7;
            D_0031BEC8 = 0;
            break;
        }
        if (s->counter > 1) {
            t = (f32)(a->end - a->start) * t + (f32)a->start;
            if (obj == D_0031BEB8) {
                if (s->state != 0) {
                    if (next != 0)
                        goto blend;
                    func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.1f);
                } else {
                    func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.0f);
                }
            } else {
            blend:
                func_001CE8E0(obj->anim, 2, a->start, a->end, a->speed, 0.2f);
                func_001CE9A0(obj->anim, t);
            }
            s->state = next;
            s->counter = 0;
            D_00300110 = anim;
        } else {
            s->counter++;
        }
    }
    for (i = 0; i < D_0031BEC4->count; i++) {
        if (D_0031BEC4->inputs[i].value != 0.0f)
            s->time = D_0031BDAC;
    }
    if (s->time + 5.0f < D_0031BDAC) {
        if (self->unk354 == 1)
            self->mode = 0x16;
    }
    if (self->unk354 == 1) {
        V3_ pos;
        Mat_ m;
        func_00275280(obj->model, &m);
        pos.x = m.m[3][0];
        pos.y = self->unk364 + obj->height * 2.0f;
        pos.z = m.m[3][2];
        func_001222D8(obj, &pos);
    }
}
