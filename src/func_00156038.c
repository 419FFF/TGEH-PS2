#include "common.h"

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4_156;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_156;
typedef struct { s32 start; s32 end; f32 speed; } Clip_156;
typedef struct { u8 pad0[0x604]; f32 travelled; u8 pad608[4]; f32 unk60C; u8 pad610[4]; f32 unk614; } Path_156;
typedef struct {
    u8 pad0[4];
    Clip_156 *idleClip;
    u8 pad8[0x40];
    Clip_156 *lookClip;
    f32 *walkSpeed;
    Clip_156 *runClip;
    f32 *runSpeed;
    u8 pad58[0x10];
    Path_156 *path;
    u8 range[0xC];
    f32 idleScale;
    f32 idleBase;
    u8 pad80[4];
    f32 unk84;
    f32 turnRate;
    u8 pad8C[0x14];
    s32 state;
    u8 padA4[0x91];
    u8 chasing;
    u8 pad136[2];
    f32 targetAngle;
    u8 pad13C[4];
    f32 position[3];
    f32 unk14C[3];
    f32 idleTime;
    f32 idleLimit;
    f32 angle;
    u8 pad164[0x20];
    s32 alerted;
} Guard_156;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    u8 *model;
    u8 pad30[0x34];
    u8 anim[0x84];
    f32 pos[3];
    u8 padF4[0x80];
    u8 pending;
} Actor_156;

extern f32 D_002DAB30;
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

f32 func_00101730(f32, f32);
void func_001414B0(Path_156 *, s32, s32);
void func_00141570(Path_156 *, f32 *);
void func_001415B0(Path_156 *, f32 *);
s32 func_001423F0(Path_156 *, f32 *);
void func_00142EB0(Path_156 *, s32, f32, f32, f32, f32);
void func_00142F30(Path_156 *);
s32 func_00143B20(Path_156 *, f32 *, f32 *);
f32 func_00143E10(f32, f32);
void func_00144150(Mtx_156 *, V4_156 *, f32 *, f32 *, f32);
s32 func_00144600(Actor_156 *, u8 *, s32, s32, f32, f32);
void func_0014C870(Actor_156 *, Guard_156 *);
void func_0014CCD8(Actor_156 *, Mtx_156 *, Guard_156 *);
void func_0014CFF0(Actor_156 *, Guard_156 *);
s32 func_0014D398(Actor_156 *, Guard_156 *, f32 *, V4_156 *);
s32 func_0014D8D8(Actor_156 *, Guard_156 *, s32);
void func_0014DF68(V4_156 *);
void func_0014DFD0(Actor_156 *, Guard_156 *);
void func_0014E0C0(Actor_156 *, Guard_156 *);
void func_0014E120(Actor_156 *, Guard_156 *);
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(u8 *);
void func_00274ED8(u8 *, Mtx_156 *, s32);
void func_0028C990(Mtx_156 *);

static inline void play_156(u8 *anim, s32 mode, Clip_156 *c, f32 blend) {
    func_001CE8E0(anim, mode, c->start, c->end, c->speed, blend);
}

static inline void copy3_156(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline u32 rnd_156(void) {
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline f32 bits_156(u32 x) {
    return *(f32 *)&x;
}

static inline f32 frnd_156(void) {
    return bits_156((rnd_156() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00156038(Actor_156 *self, Guard_156 *st) {
    V4_156 d;
    Mtx_156 m;
    s32 flags;

    flags = func_00144600(self, st->range, 0, 0, 0.0f, st->unk84);
    switch (st->state) {
    case 0x6F: {
        Clip_156 *clip;

        st->path->travelled = 0.0f;
        clip = st->idleClip;
        if (clip) {
            st->state = 0x70;
            play_156(self->anim, 2, clip, 0.2f);
            st->idleTime = 0.0f;
            st->idleLimit = frnd_156() * st->idleScale + st->idleBase;
        } else {
            st->state = 0x74;
        }
        break;
    }
    case 0x70:
        if (flags & 3) {
            st->alerted = 0;
            func_0014DF68(&d);
            func_001415B0(st->path, st->position);
            func_00141570(st->path, st->position);
            func_001414B0(st->path, 1, 0);
            if (!func_0014D398(self, st, st->position, &d)) {
                st->state = 0x73;
                func_00142EB0(st->path, 0, *st->runSpeed, D_002DAB30, st->turnRate, 0.5f);
                play_156(self->anim, 2, st->runClip, 0.2f);
                break;
            }
        }
        st->path->travelled = 0.0f;
        if (!(self->flags & 0x20)) {
            st->idleTime += D_002DAB30;
        }
        if (st->idleTime > st->idleLimit) {
            if (!(rnd_156() & 1) && func_0014D8D8(self, st, flags)) {
                st->state = 0x71;
            } else if (!st->alerted) {
                st->state = 0x74;
            }
        }
        break;
    case 0x71:
        if (flags & 3) {
            st->alerted = 0;
            func_0014DF68(&d);
            func_001415B0(st->path, st->position);
            func_00141570(st->path, st->position);
            func_001414B0(st->path, 1, 0);
            if (!func_0014D398(self, st, st->position, &d)) {
                st->state = 0x73;
                func_00142EB0(st->path, 0, *st->runSpeed, D_002DAB30, st->turnRate, 0.5f);
                play_156(self->anim, 2, st->runClip, 0.2f);
                break;
            }
        }
        if (!func_001CE9C8(self->anim)) {
            rnd_156();
            if (st->alerted) {
                st->state = 0x6F;
            } else {
                st->state = 0x74;
            }
        }
        break;
    case 0x74:
        st->path->travelled = 0.0f;
        func_00141570(st->path, st->position);
        func_001415B0(st->path, st->position);
        func_001414B0(st->path, 1, 0);
        if (func_001423F0(st->path, st->position)) {
            break;
        }
        st->idleTime = 0.0f;
        st->state = 0x75;
        st->idleLimit = frnd_156() * st->idleScale + st->idleBase;
        play_156(self->anim, 2, st->lookClip, 0.2f);
        func_00142EB0(st->path, 0, *st->walkSpeed, D_002DAB30, st->turnRate, 10.0f);
    case 0x75:
        st->idleTime += D_002DAB30;
        if (st->idleTime > st->idleLimit) {
            if (func_0014D8D8(self, st, flags)) {
                st->state = 0x71;
                break;
            }
            if (st->idleClip) {
                st->state = 0x6F;
            }
        }
        if (flags & 3) {
            func_0014DF68(&d);
            func_001415B0(st->path, st->position);
            func_00141570(st->path, st->position);
            func_001414B0(st->path, 1, 0);
            if (!func_0014D398(self, st, st->position, &d)) {
                st->state = 0x73;
                func_00142EB0(st->path, 0, *st->runSpeed, D_002DAB30, st->turnRate, 0.5f);
                play_156(self->anim, 2, st->runClip, 0.2f);
                break;
            }
        }
        if ((self->flags & 0x20) && st->idleClip) {
            func_00142F30(st->path);
            st->state = 0x6F;
        } else {
            switch (func_00143B20(st->path, st->position, &st->angle)) {
            case 1:
            case 2:
                func_00141570(st->path, st->position);
                func_001415B0(st->path, st->position);
                func_001414B0(st->path, 1, 0);
                if (!func_001423F0(st->path, st->position)) {
                    func_00142EB0(st->path, 0, *st->walkSpeed, D_002DAB30, st->turnRate, 10.0f);
                } else if (st->idleClip) {
                    st->state = 0x6F;
                }
                break;
            case 3:
                st->targetAngle = func_00143E10(st->path->unk60C, st->path->unk614);
                st->state = 0x80;
                st->chasing = 0;
                break;
            }
            func_00143B20(st->path, st->position, &st->angle);
            func_0014C870(self, st);
        }
        break;
    case 0x73:
        switch (func_00143B20(st->path, st->position, &st->angle)) {
        case 1:
        case 2:
            func_001415B0(st->path, st->position);
            func_00141570(st->path, st->position);
            func_001414B0(st->path, 1, 1);
            func_0014DF68(&d);
            if (!func_0014D398(self, st, st->position, &d)) {
                func_00142EB0(st->path, 0, *st->runSpeed, D_002DAB30, st->turnRate, 0.5f);
            } else if (!func_001423F0(st->path, st->position)) {
                st->idleTime = 0.0f;
                st->state = 0x75;
                st->idleLimit = frnd_156() * st->idleScale + st->idleBase;
                play_156(self->anim, 2, st->lookClip, 0.2f);
                func_00142EB0(st->path, 0, *st->walkSpeed, D_002DAB30, st->turnRate, 10.0f);
            }
            break;
        case 3:
            st->targetAngle = func_00143E10(st->path->unk60C, st->path->unk614);
            st->chasing = 1;
            st->state = 0x80;
            break;
        }
        func_0014C870(self, st);
        break;
    case 0x80: {
        f32 turn = func_00101730(st->angle, st->targetAngle);

        if (!st->chasing) {
            turn *= 0.5f;
        }
        if (turn > 0.16f) {
            st->angle += 0.16f;
        } else if (turn < -0.16f) {
            st->angle -= 0.16f;
        } else {
            st->path->travelled = 0.0f;
            st->angle = st->targetAngle;
            if (st->chasing) {
                st->state = 0x72;
            } else {
                st->state = 0x74;
            }
        }
        break;
    }
    case 0x81:
        func_0014DFD0(self, st);
        break;
    case 0x82:
        func_0014E0C0(self, st);
        break;
    case 0x83:
        func_0014E120(self, st);
        break;
    case 0x76:
        if (!func_001CE9C8(self->anim)) {
            st->state = 0x72;
        }
        break;
    case 0x72:
        st->path->travelled = 0.0f;
        func_001415B0(st->path, st->position);
        func_00141570(st->path, st->position);
        func_001414B0(st->path, 1, 1);
        func_0014DF68(&d);
        if (!func_0014D398(self, st, st->position, &d)) {
            func_00142EB0(st->path, 0, *st->runSpeed, D_002DAB30, st->turnRate, 0.5f);
            st->state = 0x73;
            play_156(self->anim, 2, st->runClip, 0.2f);
        } else {
            st->state = 0x74;
        }
        break;
    }
    func_0028C990(&m);
    copy3_156(d.v, self->pos);
    d.v[1] = 0.0f;
    func_00144150(&m, &d, st->position, st->unk14C, st->angle);
    func_0014CCD8(self, &m, st);
    func_00274ED8(self->model, &m, 1);
    if (self->pending) {
        func_0014CFF0(self, st);
    }
}
