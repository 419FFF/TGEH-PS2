#include "common.h"

typedef struct { s32 start; s32 end; f32 rate; } Anim4E;
typedef struct { u8 pad0[0x604]; f32 unk604; u8 pad608[4]; f32 unk60C; u8 pad610[4]; f32 unk614; } Path4E;
typedef struct {
    u8 pad0[4];
    Anim4E *idleAnim;
    u8 pad8[0x40];
    Anim4E *walkAnim;
    f32 *runSpeed;
    u8 pad50[0x18];
    Path4E *path;
    u8 pad6C[0xC];
    f32 waitRange;
    f32 waitMin;
    u8 pad80[8];
    f32 turnRate;
    u8 pad8C[0x14];
    s32 state;
    s32 unkA4;
    u8 padA8[0x8D];
    u8 unk135;
    u8 pad136[2];
    f32 unk138;
    u8 pad13C[4];
    f32 goal[3];
    f32 unk14C[3];
    f32 timer;
    f32 wait;
    f32 heading;
} Enemy4E;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    s32 model;
    u8 pad30[0x34];
    u8 anim[0x84];
    f32 pos[3];
    u8 padF4[0x80];
    u8 unk174;
} Obj4E;

extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern f32 D_002DAB30;
f32 func_00101730(f32, f32);
void func_001414B0(Path4E *, s32, s32);
void func_00141570(Path4E *, f32 *);
void func_001415B0(Path4E *, f32 *);
s32 func_00141828(Path4E *, s32 *, f32 *, u8 *, s32, f32, f32, f32);
s32 func_001423F0(Path4E *, f32 *);
void func_00142EB0(Path4E *, s32, f32, f32, f32, f32);
void func_00142F30(Path4E *);
s32 func_00143170(Path4E *, f32 *, s32);
f32 func_00143E10(Obj4E *, f32, f32);
void func_00144150(f32 *, f32 *, f32 *, f32 *, f32);
void func_0014C870(Obj4E *, Enemy4E *);
void func_0014CCD8(Obj4E *, f32 *, Enemy4E *);
void func_0014CFF0(Obj4E *, Enemy4E *);
s32 func_0014D520(Obj4E *, Enemy4E *);
s32 func_0014D7B8(Obj4E *, Enemy4E *, Path4E *);
s32 func_0014D8D8(Obj4E *, Enemy4E *, s32);
void func_0014DFD0(Obj4E *, Enemy4E *);
void func_0014E0C0(Obj4E *, Enemy4E *);
void func_0014E120(Obj4E *, Enemy4E *);
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(u8 *);
void func_00274ED8(s32, f32 *, s32);
void func_00275300(s32, u8 **);
void func_0028C990(f32 *);

static inline u32 rnd(void) {
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}
static inline f32 bits(u32 x) { return *(f32 *)&x; }
static inline f32 frnd(void) { return bits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

static inline void playAnim(Obj4E *obj, Anim4E *a, f32 blend) {
    func_001CE8E0(obj->anim, 2, a->start, a->end, a->rate, blend);
}

static inline void vecCopy(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0014E448(Obj4E *obj, Enemy4E *s) {
    f32 pos[4];
    f32 mtx[16];
    u8 *node;

    switch (s->state) {
    case 0x79:
        s->path->unk604 = 0.0f;
        s->timer = 0.0f;
        s->wait = s->waitRange * frnd() + s->waitMin;
        if (s->idleAnim == NULL) {
            s->state = 0x7C;
            playAnim(obj, s->walkAnim, 0.2f);
        } else {
            s->state = 0x7A;
            playAnim(obj, s->idleAnim, 0.2f);
            s->wait *= 0.5f;
            func_00141570(s->path, s->goal);
            func_001415B0(s->path, s->goal);
        }
        break;
    case 0x7A:
        if (!(obj->flags & 0x20)) {
            s->timer += D_002DAB30;
        }
        if (s->timer >= s->wait) {
            if (!(rnd() & 1) && func_0014D8D8(obj, s, 0)) {
                s->state = 0x7B;
            } else {
                s->state = 0x7C;
                playAnim(obj, s->walkAnim, 0.2f);
                s->timer = 0.0f;
                s->wait = s->waitRange * frnd() + s->waitMin;
            }
        }
        break;
    case 0x7B:
        if (!func_001CE9C8(obj->anim)) {
            if (rnd() % 3 == 0 && s->idleAnim != NULL) {
                s->state = 0x79;
            } else {
                s->state = 0x7C;
                playAnim(obj, s->walkAnim, 0.2f);
                s->path->unk604 = 0.0f;
            }
        }
        break;
    case 0x7C:
        s->path->unk604 = 0.0f;
        func_00141570(s->path, s->goal);
        func_001415B0(s->path, s->goal);
        func_001414B0(s->path, 1, 0);
        if (func_001423F0(s->path, s->goal)) {
            break;
        }
        s->state = 0x7D;
        s->timer = 0.0f;
        s->wait = frnd() * s->waitRange + s->waitMin;
        playAnim(obj, s->walkAnim, 0.2f);
        func_00142EB0(s->path, 0, *s->runSpeed, D_002DAB30, s->turnRate, 10.0f);
    case 0x7D:
        s->timer += D_002DAB30;
        if (s->wait <= s->timer && func_00143170(s->path, s->goal, 0) && func_0014D8D8(obj, s, 0)) {
            s->state = 0x7B;
            return;
        }
        if ((obj->flags & 0x20) && s->idleAnim != NULL) {
            func_00142F30(s->path);
            s->state = 0x79;
            break;
        }
        if (!func_001CE9C8(obj->anim)) {
            playAnim(obj, s->walkAnim, 0.2f);
        }
        switch (func_0014D7B8(obj, s, s->path)) {
        case 2:
            func_00141570(s->path, s->goal);
            func_001415B0(s->path, s->goal);
            func_001414B0(s->path, 1, 0);
            if (!func_001423F0(s->path, s->goal)) {
                func_00142EB0(s->path, 0, *s->runSpeed, D_002DAB30, s->turnRate * 0.5f, 10.0f);
            } else {
                s->state = 0x79;
            }
            break;
        case 3:
            s->state = 0x80;
            s->unk138 = func_00143E10(obj, s->path->unk60C, s->path->unk614);
            break;
        }
        func_0014C870(obj, s);
        break;
    case 0x80: {
        f32 d = func_00101730(s->heading, s->unk138);
        if (!s->unk135) {
            d *= 0.5f;
        }
        if (d > 0.16f) {
            s->heading += 0.16f;
        } else if (d < -0.16f) {
            s->heading -= 0.16f;
        } else {
            s->path->unk604 = 0.0f;
            s->state = 0x7C;
            s->heading = s->unk138;
        }
        break;
    }
    case 0x7E:
        if (!func_001CE9C8(obj->anim)) {
            s->path->unk604 = 0.0f;
            func_00141570(s->path, s->goal);
            func_001415B0(s->path, s->goal);
            func_001414B0(s->path, 1, 0);
            if (!func_001423F0(s->path, pos)) {
                s->path->unk604 = 0.0f;
                s->timer = 0.0f;
                s->wait = s->waitRange * frnd() + s->waitMin;
                func_00142EB0(s->path, 0, *s->runSpeed, D_002DAB30, s->turnRate * 0.5f, 10.0f);
                playAnim(obj, s->walkAnim, 0.2f);
                s->state = 0x7D;
            } else {
                func_00275300(obj->model, &node);
                if (func_00141828(s->path, &s->unkA4, s->goal, node + 0x20, 0, *s->runSpeed, 0.0f, s->turnRate)) {
                    s->state = 0x81;
                } else {
                    s->state = 0x7F;
                    playAnim(obj, s->walkAnim, 0.2f);
                }
            }
        }
        break;
    case 0x81:
        func_0014DFD0(obj, s);
        break;
    case 0x82:
        func_0014E0C0(obj, s);
        break;
    case 0x83:
        func_0014E120(obj, s);
        break;
    case 0x7F:
        if (!func_001CE9C8(obj->anim)) {
            playAnim(obj, s->walkAnim, 0.1f);
        }
        if (func_0014D520(obj, s)) {
            s->state = 0x7C;
        }
        break;
    }
    func_0028C990(mtx);
    vecCopy(pos, obj->pos);
    pos[1] = 0.0f;
    func_00144150(mtx, pos, s->goal, s->unk14C, s->heading);
    func_0014CCD8(obj, mtx, s);
    func_00274ED8(obj->model, mtx, 1);
    if (obj->unk174) {
        func_0014CFF0(obj, s);
    }
}
