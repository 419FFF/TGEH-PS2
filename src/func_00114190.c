#include "common.h"

typedef struct { u8 pad0[0x74]; f32 unk74; } S_4190_anim;
typedef struct { S_4190_anim *anim; f32 length; } S_4190_clip;
typedef struct { s32 unk0, unk4; void *unk8; } S_4190_track;
typedef struct {
    s32 unk0; S_4190_anim *unk4; s32 unk8; S_4190_track *unkC;
    f32 unk10, unk14;
    f32 unk18[3]; f32 unk24[3]; f32 unk30[3];
    s32 unk3C; s32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; s32 unk54;
    f32 unk58[3];
    f32 *unk64; f32 *unk68; s32 unk6C;
} S_4190_s;
typedef struct {
    u8 pad0[0x2C]; void *unk2C; u8 pad30[0x34]; u8 unk64[0x84]; f32 unkE8[3]; u8 padF4[0x1C];
    S_4190_s *unk110; u8 pad114[0x1C]; S_4190_clip clip; u8 pad138[0x3C]; u8 unk174;
} S_4190;
typedef struct { u8 pad0[0x54]; f32 unk54[3]; } S_4190_q;
typedef struct { u8 pad0[0x20]; u16 flags; } S_4190_node;

extern char D_002E5220[], D_002E5230[], D_002E5240[], D_002E5250[], D_002E5260[];
extern char D_002E5270[], D_002E5280[], D_002E5290[], D_002E52A0[];
extern void *D_0031BF2C;
extern void *func_0026DD50(s32, s32, s32);
extern void func_00275280(void *, f32 (*)[4]);
extern f32 func_00143E10(f32, f32);
extern void func_0028D7F8(f32 *, f32 (*)[4]);
extern S_4190_q *func_001C88D0(void *, char *);
extern f32 *func_001C8248(void *, char *, s32);
extern S_4190_track *func_00145890(void *, s32, S_4190_anim *, void *);
extern void func_00145A30(void *, f32 *);
extern void func_00141570(S_4190_track *, f32 *);
extern void func_0028C0A0(f32 *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern S_4190_node *func_00275660(void *, char *, s32);

static inline void set3(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline u32 ftoi(f32 f) {
    union { f32 f; u32 u; } u;
    u32 shift;
    s32 m;

    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if (shift >= 32) {
        shift = 31;
    }
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

void func_00114190(S_4190 *arg0) {
    f32 m[4][4];
    f32 pos[4];
    f32 start[4];
    f32 dir[4];
    f32 x, z;
    S_4190_clip *clip = &arg0->clip;
    S_4190_s *s;
    S_4190_q *attack;
    S_4190_node *node;
    f32 *q;
    f32 *turn;
    f32 fps;
    s32 pickup;

    s = func_0026DD50(0x90, 1, 1);
    arg0->unk110 = s;
    func_00275280(arg0->unk2C, m);
    set3(s->unk30, 0.0f, 1.0f, 0.0f);
    s->unk44 = func_00143E10(m[2][0], m[2][2]);
    copy3(pos, arg0->unkE8);
    pos[1] = 0.0f;
    func_0028D7F8(pos, m);
    copy3(s->unk24, pos);
    attack = func_001C88D0(arg0, D_002E5220);
    if (attack != NULL) {
        copy3(s->unk58, attack->unk54);
    } else {
        set3(s->unk58, 800.0f, 600.0f, 200.0f);
    }
    q = func_001C8248(arg0, D_002E5220, 0);
    if (q != NULL) {
        copy3(s->unk58, q);
    }
    s->unk64 = func_001C8248(arg0, D_002E5230, 0);
    s->unk68 = func_001C8248(arg0, D_002E5240, 0);
    q = func_001C8248(arg0, D_002E5250, 0);
    if (q != NULL) {
        s->unk50 = *q;
    } else {
        s->unk50 = 0.0f;
    }
    s->unk3C = 0;
    q = func_001C8248(arg0, D_002E5260, 0);
    if (q != NULL) {
        s->unk3C = 1;
        s->unk48 = *q;
    }
    turn = func_001C8248(arg0, D_002E5270, 0);
    if (turn != NULL) {
        s->unk4C = *turn;
    } else {
        s->unk40 = 1;
    }
    s->unk4 = clip->anim;
    s->unk8 = (s32)(clip->length / s->unk4->unk74) * 2;
    s->unkC = func_00145890(D_0031BF2C, s->unk8, s->unk4, arg0);
    arg0->unk174 = 0;
    s->unk0 = 0;
    copy3(start, arg0->unkE8);
    start[1] = 0.0f;
    func_00275280(arg0->unk2C, m);
    func_0028D7F8(start, m);
    func_00145A30(s->unkC->unk8, start);
    copy3(s->unk24, start);
    copy3(s->unk18, start);
    func_00141570(s->unkC, start);
    x = m[2][0];
    z = m[2][2];
    dir[0] = x;
    dir[1] = 0.0f;
    dir[2] = z;
    func_0028C0A0(dir);
    x = dir[0];
    s->unk10 = x;
    s->unk14 = dir[2];
    q = func_001C8248(arg0, D_002E5280, 0);
    fps = 24.0f;
    if (q != NULL) {
        fps = *q;
    }
    func_001CE8E0(arg0->unk64, 2, 0, 0xFFFF, fps, 0.0f);
    pickup = ftoi(*func_001C8248(arg0, D_002E5290, 0));
    s->unk6C = pickup;
    node = func_00275660(arg0->unk2C, D_002E52A0, 0);
    node->flags &= 0xFFFB;
}
