#include "common.h"

s32 func_00262A00(void *, s32);
void func_0026CE08(void *, void *, void *);
void func_0026CE30(void *);
void func_00275280(void *, void *);
u32 func_0027B220(void *);
void func_0027B3D0(void *, s32);
s32 func_002A56F8(s32, f32);
s32 func_002A57B8(s32, f32);
void func_002A6798(s32, s32);
void func_002A69A8(s32, f32, f32);
void func_002A69C0(s32, f32);
void func_002A6A28(s32, u32);
void func_002A6A88(s32, f32);
void func_002A6B38(s32, s32);
void func_002A6D28(s32, s32);
extern u8 D_00343230[12];

typedef struct {
    u8 pad0[0x2A];
    u16 refs;
} SndData_7B4D0;

typedef struct {
    SndData_7B4D0 *data;
    s32 voice;
    f32 vol;
    f32 x;
    f32 y;
} Chan_7B4D0;

typedef struct {
    u8 pad0[0xE0];
    u8 node[0xC];
    Chan_7B4D0 chan[1];
    f32 volume;
    u32 group;
    s32 flags;
    f32 pitch;
    s32 prio;
} Emitter_7B4D0;

typedef struct { s32 a, b, c, d; } Vec_7B4D0;

static inline s32 isSet_7B4D0(s32 v) {
    s32 r = 0;
    if (v) r = 1;
    return r;
}

void func_0027B4D0(Emitter_7B4D0 *self, s32 paused) {
    u32 i;

    for (i = 0; i < 1; i++) {
        if (self->chan[i].data != 0) {
            if (self->chan[i].voice == 0) {
                s32 s = func_00262A00(self->chan[i].data, 0);
                if (self->flags & 2) {
                    self->chan[i].voice = func_002A56F8(s, 1.0f);
                } else {
                    self->chan[i].voice = func_002A57B8(s, 1.0f);
                }
                self->chan[i].data->refs--;
            }
            if (!(self->flags & 2)) {
                Vec_7B4D0 zero;
                f32 mtx[16];
                func_00275280(self, mtx);
                zero.a = 0;
                zero.b = 0;
                zero.c = 0;
                zero.d = 0;
                func_002A69A8(self->chan[i].voice, self->chan[i].x, self->chan[i].y);
                func_002A6D28(self->chan[i].voice, isSet_7B4D0(self->flags & 1));
                func_002A6A88(self->chan[i].voice, self->pitch);
                func_0027B3D0(self, i);
            }
            func_002A69C0(self->chan[i].voice, self->chan[i].vol * self->volume);
            func_002A6B38(self->chan[i].voice, self->prio);
            if (self->group == 0xFFFFFFFF) {
                self->group = func_0027B220(self);
            }
            func_002A6A28(self->chan[i].voice, self->group);
            func_002A6798(self->chan[i].voice, isSet_7B4D0(paused));
            func_0026CE30(self->node);
            func_0026CE08(D_00343230, self->node, self);
        }
    }
}
