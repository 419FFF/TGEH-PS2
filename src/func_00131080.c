#include "common.h"

typedef struct { f32 value; char pad4[0xC]; s16 pressed; char pad12[6]; } Input_;
typedef struct { char pad[0xC]; u32 count; Input_ *inputs; } Pad_;
typedef struct { s32 start, end; f32 speed; } Clip_;
typedef struct { char pad[0x18]; u16 start, end; f32 speed; } Anim_;
typedef struct { char pad[0x10]; Anim_ **anims; } Model_;
typedef struct { char pad0[0x64]; char anim[0x20]; Model_ *model; } Obj_;
typedef struct { s32 sound; u32 step; Clip_ *clip; } Slide_;
typedef struct {
    s32 state; char pad4[0xC]; f32 pos[3]; char pad1C[0x28]; f32 y;
    char pad48[0x54]; f32 vy; char padA0[0x130]; s32 unk1D0; char pad1D4[0x4C]; f32 unk220;
    char pad224[0x18]; s32 unk23C; char pad240[0x100]; Slide_ slide; char pad34C[0x30];
    s32 unk37C; s32 unk380; char pad384[0xBC]; union { f32 f; s32 i; } unk440; f32 unk444;
} Self_;
typedef struct {
    s32 flags; s32 pad4; f32 dy; s32 padC; f32 unk10, unk14, unk18; char pad1C[0x24]; s32 result;
    char pad44[0x50]; f32 unk94; char pad98[0x54]; s32 hit; char padF0[0x58];
    void (*callback)(void); void *data; char pad150[0x10];
} Query_;
extern Pad_ *D_0031BEC4;
extern s32 D_003279D8, D_003279DC, D_003279EC, D_00327A98;
extern s32 D_0031BF18;
extern u32 D_002DAB2C;
extern f32 D_002DAB30;
extern f32 D_003006A8[];
extern char D_00300B08[];
extern char D_002E6508[];
s32 func_00101050(Obj_ *);
s32 func_00122B30(Obj_ *, Self_ *);
s32 func_00122D38(Obj_ *, Self_ *, s32);
void func_00123010(Obj_ *);
void func_00123F20(void);
void func_00131028(Obj_ *, Self_ *);
void func_00173830(Obj_ *, f32 *, Query_ *);
void func_001C8248(Obj_ *, char *, s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
s32 func_001CE448(s32);
s32 func_001CE6E0(s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
f32 func_001CE968(void *);
void func_001CE9A0(void *, f32);
s32 func_001CE9C8(void *);
void func_002756A8(s32, s32);
void *func_002C5700(void *, s32, u32);

static inline void setCallback(Query_ *q, void (*cb)(void), void *data)
{
    q->callback = cb;
    q->data = data;
}

void func_00131080(Obj_ *obj, Self_ *self)
{
    Slide_ *s = &self->slide;
    s32 changed;
    u32 i;
    Query_ q;
    f32 oldY, dy;

    switch (s->step) {
    case 0:
        if (func_001CE6E0(self->slide.sound)) {
            f32 frame = func_001CE968(obj->anim);
            Anim_ *a = obj->model->anims[0];
            func_001CE8E0(obj->anim, 1, a->start, a->end, a->speed, 0.0f);
            func_001CE9A0(obj->anim, frame);
            s->step = 1;
        }
        break;
    case 1:
        if (!func_001CE9C8(obj->anim)) {
            Clip_ *c = s->clip;
            if (c)
                func_001CE058(self->slide.sound, 1, c->start, c->end, c->speed, 0.0f);
            else
                func_001CE058(self->slide.sound, 1, 0, 0xFFFF, 24.0f, 0.0f);
            s->step = 2;
        }
        break;
    case 2:
        if (!func_001CE448(self->slide.sound)) {
            func_00131028(obj, self);
            self->state = 2;
            self->vy = 0.0f;
            return;
        }
        break;
    }

    changed = 0;
    if (D_0031BEC4->inputs[D_003279D8].pressed) {
        self->state = 4;
        self->unk440.f = 1.0f;
        changed = 1;
        self->unk380 = 0;
        self->unk37C = 0;
    }
    if (D_0031BEC4->inputs[D_003279DC].pressed && self->state != 0x1B && self->unk220 == 0.0f) {
        self->state = 0x1A;
        self->unk440.i = 1;
        changed = 1;
    }
    if (D_0031BEC4->inputs[D_003279EC].pressed) {
        self->state = 0x18;
        changed = 1;
    }
    if (func_00122D38(obj, self, 0))
        changed = 1;
    if (func_00122B30(obj, self))
        changed = 1;
    if (changed) {
        func_00131028(obj, self);
        return;
    }

    func_00123010(obj);
    for (i = 0; i < D_0031BEC4->count; i++) {
        if (D_0031BEC4->inputs[i].value != 0.0f) {
            func_001C8248(obj, D_002E6508, 0);
            func_00131028(obj, self);
            self->vy = 0.0f;
            self->state = 2;
            return;
        }
    }

    self->vy += D_002DAB30 * -4000.0f;
    if (self->vy < -3000.0f)
        self->vy = -3000.0f;
    oldY = self->y;
    func_002C5700(&q, 0, sizeof(q));
    q.flags = 0x59;
    setCallback(&q, func_00123F20, D_00300B08);
    q.unk10 = 30.0f;
    q.dy = self->vy * D_002DAB30;
    q.unk14 = D_003006A8[0] * 0.4f + 5.0f;
    q.unk18 = D_003006A8[2] * 0.4f + 5.0f;
    func_00173830(obj, self->pos, &q);
    if (q.hit)
        D_0031BF18 = q.hit;
    if (q.result & 2)
        self->vy = 0.0f;
    if (q.result & 0x480) {
        if (D_00327A98 != 5 || !func_00101050(obj)) {
            self->unk444 = q.unk94;
            self->unk440.i = (q.result >> 10) & 1;
            self->state = 0x4C;
            func_002756A8(self->unk23C, 0);
            self->unk1D0 = 0;
        }
    }
    dy = self->y - oldY;
    if (self->vy < D_002DAB30 * -4000.0f * 10.0f && self->vy * D_002DAB30 < dy)
        self->vy = dy * D_002DAB2C;
}
