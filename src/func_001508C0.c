#include "common.h"

typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V508;
typedef struct { V508 right, up, at, pos; } M508;
typedef struct { s32 start; s32 end; f32 rate; } A508;
typedef struct {
    u8 pad0[4]; s32 unk4; s32 unk8; u8 padC[0x5F4]; f32 unk600; f32 unk604; u8 pad608[4]; f32 unk60C; u8 pad610[4]; f32 unk614;
} P508;
typedef struct {
    u8 pad0[4]; A508 *idleAnim; u8 pad8[0xC]; A508 *hitAnim; A508 *jumpAnim; u8 pad1C[0x10]; s32 *sound;
    A508 *pounceAnim; A508 *pounceAnim2; u8 pad38[0x10]; A508 *restAnim; f32 *attackSpeed; A508 *walkAnim; f32 *runSpeed;
    u8 pad58[0x10]; P508 *path; u8 ranges[0xC]; f32 waitRange; f32 waitMin; u8 pad80[4]; f32 unk84; f32 turnRate; u8 pad8C[4];
    f32 unk90; u8 pad94[4]; s32 unk98; u8 pad9C[4]; s32 state; s32 unkA4; u8 padA8[0x8D]; u8 unk135; u8 pad136[2]; f32 unk138;
    u8 pad13C[4]; f32 goal[3]; f32 unk14C[3]; f32 timer; f32 wait; f32 heading; f32 airSpeed; u8 pad168[4]; f32 cooldown;
    u8 pad170[4]; s32 unk174; u8 pad178[0xC]; f32 home[3]; f32 unk190[2]; f32 unk198;
} S508;
typedef struct {
    u8 pad0[0xC]; char *name; u8 pad10[0x1C]; s32 model; u8 pad30[0x34]; u8 anim[0x84]; f32 pos[3]; u8 padF4[0x80]; u8 unk174; u8 unk175;
} E508;

extern f32 D_002DAB30[];
extern char D_002E8878[];
extern f32 D_002E8890;
extern u32 D_00346208[];
extern s32 D_00346234, D_00346238;

f32 func_00101730(f32, f32);
void func_00101C90(E508 *, M508 *, s32, f32);
void func_001410D8(E508 *, A508 *, s32);
void func_001414B0(P508 *, s32, s32);
void func_00141570(P508 *, f32 *);
void func_001415B0(P508 *, f32 *);
s32 func_00141828(P508 *, s32 *, f32 *, char *, s32, f32, f32, f32);
s32 func_00141E48(P508 *, f32 *);
s32 func_00141F60(P508 *, V508 *, f32);
void func_00142DE0(P508 *, V508 *, f32, f32, f32, f32);
void func_00142EB0(P508 *, f32 *, f32, f32, f32, f32);
void func_00142F30(P508 *);
s32 func_00143170(P508 *, f32 *, s32);
s32 func_00143238(s32, s32, V508 *, V508 *);
f32 func_00143E10(f32, f32);
void func_00144150(M508 *, V508 *, f32 *, f32 *, f32);
s32 func_00144600(E508 *, u8 *, s32, s32, f32, f32);
void func_0014C838(E508 *, S508 *);
void func_0014C870(E508 *, S508 *);
void func_0014C908(E508 *, S508 *, s32);
f32 func_0014CB78(E508 *);
void func_0014CCD8(E508 *, M508 *, S508 *);
s32 func_0014CDF0(E508 *);
void func_0014CF30(E508 *);
void func_0014CFF0(E508 *, S508 *);
s32 func_0014D520(E508 *, S508 *);
s32 func_0014D7B8(E508 *, S508 *, P508 *);
s32 func_0014D8D8(E508 *, S508 *, s32);
void func_0014DF68(V508 *);
void func_0014DFD0(E508 *, S508 *);
void func_0014E0C0(E508 *, S508 *);
void func_0014E120(E508 *, S508 *);
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(u8 *);
void func_00274ED8(s32, M508 *, s32);
void func_00275280(s32, M508 *);
void func_00275300(s32, char **);
void func_0028BAC8(V508 *, V508 *, f32 *);
void func_0028C3A8(V508 *, char *, f32);
void func_0028C990(M508 *);
void func_002D47E0(char *, char *);

static inline u32 rotl508(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 rnd508(void) {
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v;

    v = rotl508(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    if ((u32)--D_00346238 > 10)
        D_00346238 = 10;
    return v;
}
static inline f32 bits508(u32 b) {
    union { u32 u; f32 f; } c;
    c.u = b;
    return c.f;
}
static inline f32 frand508(void) {
    return bits508((rnd508() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}
static inline void copy508(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void play508(E508 *obj, A508 *a, s32 mode, f32 blend) {
    func_001CE8E0(obj->anim, mode, a->start, a->end, a->rate, blend);
}

void func_001508C0(E508 *obj, S508 *s) {
    V508 ground;
    union {
        M508 mtx;
        struct { V508 v; union { M508 m; struct { V508 p; V508 hit; } a; } u; } c;
    } t;
    V508 pos;
    char *node;
    char *hand;
    s32 flags;
    s32 flags2;
    s32 busy;
    s32 attack;

    flags = func_00144600(obj, s->ranges, 0, 0, s->unk90, s->unk84);
    func_0014DF68(&ground);
    busy = ((u8 *)D_0031BEB4.unk0)[0x175];
    if (s->cooldown > 0.0f)
        s->cooldown -= D_002DAB30[0];
    attack = 0;
    switch (s->state) {
    case 0x11:
        s->timer = 0.0f;
        s->wait = frand508() * s->waitRange + s->waitMin;
        s->state = 0x12;
        play508(obj, s->idleAnim, 2, 0.2f);
        s->path->unk604 = 0.0f;
    case 0x12:
        if ((flags & 3) && func_0014CDF0(obj)) {
            func_00141570(s->path, s->home);
            func_001415B0(s->path, s->goal);
            func_001414B0(s->path, 1, 0);
            if (!func_00141F60(s->path, &ground, s->unk198)) {
                if (s->hitAnim)
                    s->state = 0x14;
                else
                    s->state = 0x16;
                break;
            }
            func_0014CF30(obj);
        }
        s->timer += D_002DAB30[0];
        if (s->timer > s->wait && func_0014D8D8(obj, s, flags))
            s->state = 0x13;
        break;
    case 0x13:
        if (!func_001CE9C8(obj->anim))
            s->state = 0x11;
        if ((flags & 3) && func_0014CDF0(obj)) {
            func_00141570(s->path, s->home);
            func_001415B0(s->path, s->goal);
            func_001414B0(s->path, 1, 0);
            if (!func_00141F60(s->path, &ground, s->unk198)) {
                if (s->hitAnim)
                    s->state = 0x14;
                else
                    s->state = 0x16;
                break;
            }
            func_0014CF30(obj);
        }
        break;
    case 0x14:
        play508(obj, s->hitAnim, 1, 0.2f);
        s->state = 0x15;
    case 0x15:
        if (!func_001CE9C8(obj->anim))
            s->state = 0x16;
        break;
    case 0x16:
        play508(obj, s->walkAnim, 2, 0.2f);
        func_00142DE0(s->path, &ground, *s->runSpeed, D_002DAB30[0], s->turnRate, 0.5f);
        s->state = 0x17;
    case 0x17:
        flags2 = func_00144600(obj, s->ranges, 1, 0, s->unk90, s->unk84);
        attack = 1;
        if (!func_001CE9C8(obj->anim))
            play508(obj, s->walkAnim, 2, 0.0f);
        if (func_00143170(s->path, s->goal, 0)) {
            if (s->unk98 && s->cooldown <= 0.0f && (flags2 & 0x40)) {
                s->state = 0x20;
                break;
            }
            if ((flags2 & 8) && s->pounceAnim && s->path->unk604 >= 0.75f)
                s->state = 0x1E;
            if ((flags2 & 4) && s->jumpAnim) {
                s->state = 0x18;
                break;
            }
            if (busy || !(flags2 & 0x20)) {
                func_0014C838(obj, s);
                func_0014CF30(obj);
                s->state = 0x1A;
            }
        }
        switch (func_0014D7B8(obj, s, s->path)) {
        case 1:
        case 2:
            func_00141570(s->path, s->home);
            func_001415B0(s->path, s->goal);
            func_001414B0(s->path, 1, 0);
            if (!func_00141F60(s->path, &ground, s->unk198)) {
                func_00142DE0(s->path, &ground, *s->runSpeed, D_002DAB30[0], s->turnRate, 0.5f);
            } else {
                func_0014CF30(obj);
                s->state = 0x1A;
            }
            break;
        case 3:
            s->unk138 = func_00143E10(s->path->unk60C, s->path->unk614);
            s->unk135 = 1;
            s->state = 0x80;
            break;
        }
        func_0014C870(obj, s);
        break;
    case 0x80: {
        f32 d = func_00101730(s->heading, s->unk138);
        if (!s->unk135)
            d *= 0.5f;
        if (d > 0.16f) {
            s->heading += 0.16f;
        } else if (d < -0.16f) {
            s->heading -= 0.16f;
        } else {
            s->path->unk604 = 0.0f;
            s->heading = s->unk138;
            if (s->unk135)
                s->state = 0x16;
            else
                s->state = 0x1A;
        }
        break;
    }
    case 0x1A:
        func_00141570(s->path, s->home);
        func_001415B0(s->path, s->goal);
        func_001414B0(s->path, 0, 0);
        if (!func_00141E48(s->path, s->home)) {
            func_00142EB0(s->path, s->unk190, *s->attackSpeed, D_002DAB30[0], s->turnRate, D_002E8890);
            func_0014C838(obj, s);
            s->state = 0x1B;
        } else {
            copy508((f32 *)&t.c.v, s->home);
            func_00141570(s->path, (f32 *)&t.c.v);
            func_001415B0(s->path, (f32 *)&t.c.v);
            func_001414B0(s->path, 0, 0);
            func_00275300(obj->model, &node);
            if (func_00141828(s->path, &s->unkA4, s->goal, node + 0x20, 0, *s->attackSpeed, 0.0f, s->turnRate)) {
                func_0014C838(obj, s);
                s->state = 0x22;
            } else {
                func_002D47E0(D_002E8878, obj->name);
                s->state = 0x81;
            }
            break;
        }
    case 0x1B:
        if ((flags & 3) && func_0014CDF0(obj)) {
            if (func_00143170(s->path, s->goal, 0)) {
                func_00141570(s->path, s->home);
                func_001415B0(s->path, s->goal);
                func_001414B0(s->path, 1, 0);
                if (!func_00141F60(s->path, &ground, s->unk198)) {
                    func_0014C838(obj, s);
                    func_00142EB0(s->path, 0, *s->runSpeed, D_002DAB30[0], s->turnRate, 0.0f);
                    s->state = 0x17;
                    break;
                }
            }
            func_0014CF30(obj);
        }
        switch (func_0014D7B8(obj, s, s->path)) {
        case 2:
            s->state = 0x11;
            break;
        case 3:
            s->unk138 = func_00143E10(s->path->unk60C, s->path->unk614);
            s->state = 0x80;
            s->unk135 = 0;
            break;
        }
        s->path->unk600 = 0.0f;
        if (!func_001CE9C8(obj->anim))
            play508(obj, s->restAnim, 2, 0.2f);
        func_0014C870(obj, s);
        break;
    case 0x18:
        play508(obj, s->jumpAnim, 1, 0.2f);
        s->state = 0x19;
        s->path->unk604 = 0.0f;
        break;
    case 0x19: {
        f32 target = func_0014CB78(obj);
        f32 d = func_00101730(s->heading, target);
        if (d > 0.1f)
            s->heading += 0.1f;
        else if (d < -0.1f)
            s->heading -= 0.1f;
        else
            s->heading = target;
        func_00275280(obj->model, &t.c.u.m);
        if (!func_001CE9C8(obj->anim)) {
            if (flags & 4) {
                s->state = 0x18;
            } else {
                play508(obj, s->walkAnim, 2, 0.2f);
                s->state = 0x17;
            }
        } else if (s->sound) {
            func_00101C90(obj, &t.c.u.m, *s->sound, 15.0f);
        }
        break;
    }
    case 0x1E: {
        A508 *a = s->pounceAnim;
        if (s->pounceAnim2 && (rnd508() & 1))
            a = s->pounceAnim2;
        func_001CE8E0(obj->anim, 1, a->start, a->end, a->rate * s->path->unk604, 0.1f);
        s->state = 0x1F;
        if (s->path->unk604 < 0.85f)
            s->path->unk604 = 0.85f;
        s->airSpeed = *s->runSpeed * s->path->unk604;
        func_00142F30(s->path);
        s->path->unk604 = 0.0f;
    }
    case 0x1F:
        func_00275300(obj->model, &hand);
        func_0028C3A8(&t.c.v, hand + 0x20, D_002DAB30[0] * s->airSpeed);
        func_0028BAC8(&t.c.u.a.p, &t.c.v, s->goal);
        if (!func_00143238(s->path->unk4, s->path->unk8, &t.c.u.a.p, &t.c.u.a.hit)) {
            if (func_00143170(s->path, (f32 *)&t.c.u.a.p, 0))
                copy508(s->goal, (f32 *)&t.c.u.a.p);
        }
        if (!func_001CE9C8(obj->anim)) {
            play508(obj, s->walkAnim, 2, 0.1f);
            s->state = 0x17;
        }
        break;
    case 0x1C:
        if (!func_001CE9C8(obj->anim)) {
            if (func_0014CDF0(obj)) {
                func_00141570(s->path, s->home);
                func_001415B0(s->path, s->goal);
                func_001414B0(s->path, 1, 0);
                if (!func_00141F60(s->path, &ground, s->unk198)) {
                    func_001410D8(obj, s->walkAnim, 1);
                    func_00142EB0(s->path, 0, *s->runSpeed, D_002DAB30[0], s->turnRate, 0.0f);
                    s->state = 0x17;
                    break;
                }
                func_0014CF30(obj);
            }
            s->state = 0x1A;
        }
        break;
    case 0x1D:
        if (!func_001CE9C8(obj->anim)) {
            obj->unk175 = 0;
            s->state = 0x16;
            play508(obj, s->idleAnim, 1, 0.2f);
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
    case 0x22:
        if (!func_001CE9C8(obj->anim))
            play508(obj, s->restAnim, 2, 0.1f);
        if (func_0014D520(obj, s))
            s->state = 0x1A;
        break;
    }
    func_0028C990(&t.mtx);
    copy508((f32 *)&pos, obj->pos);
    pos.y = 0.0f;
    func_00144150(&t.mtx, &pos, s->goal, s->unk14C, s->heading);
    func_0014CCD8(obj, &t.mtx, s);
    func_00274ED8(obj->model, &t.mtx, 1);
    if (s->unk174)
        func_0014C908(obj, s, attack);
    if (obj->unk174)
        func_0014CFF0(obj, s);
}
