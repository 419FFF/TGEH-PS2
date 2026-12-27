#include "common.h"

typedef struct { f32 x, y, z, w; } Vec3x;
typedef struct { u32 start; u32 end; f32 speed; } Range;
typedef struct { f32 time; s32 mode; s32 unk8; char pad[0x18]; f32 unk24; } Sub;
typedef struct {
    s32 state; char pad4[0x8C]; f32 unk90; f32 unk94; char pad98[0xD8]; Sub sub;
    char pad198[0x14]; s32 unk1AC; s32 unk1B0; char pad1B4[0x30]; s32 unk1E4; s32 unk1E8; s32 unk1EC;
    char pad1F0[0x3C]; f32 unk22C; char pad230[0x114]; s32 unk344; s32 unk348; char pad34C[0x40];
    s32 unk38C; s32 unk390; f32 unk394; f32 unk398; s32 unk39C; s32 unk3A0; s32 unk3A4; s32 unk3A8;
} Plr;
extern Vec3x D_003006A8;
extern char D_002E6588[], D_002E6910[], D_002E6928[];
extern s32 D_00300110[];
extern f32 D_0031BDAC;
extern s32 D_0031BEC8[];
char *func_001C8808(char *, char *);
void func_00123BF8(Plr *, Vec3x *, Vec3x *, s32, f32);
void func_00122498(char *);
void *func_001C8248(char *, char *, s32);
f32 func_001CE968(char *);
void func_001CE8E0(char *, s32, u32, u32, f32, f32);
void func_001CE9A0(char *, f32);

static inline void vec_copy(Vec3x *d, Vec3x *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void sub_reset(Sub *s, s32 mode) {
    s->unk8 = 0;
    s->time = 0.0f;
    s->mode = mode;
}

void func_00126C38(char *arg0, Plr *p) {
    Vec3x v;
    Vec3x pos;
    Range *range;
    Sub *sub;
    f32 t;

    p->unk90 = D_003006A8.x * 0.4f + 5.0f;
    p->unk94 = D_003006A8.z * 0.4f + 5.0f;
    vec_copy(&v, (Vec3x *)(func_001C8808(arg0, D_002E6588) + 0x54));
    vec_copy(&pos, (Vec3x *)(arg0 + 0xF4));
    func_00123BF8(p, &pos, &v, 0, 0.1f);
    sub = &p->sub;
    p->unk344 = 1;
    p->unk348 = 0;
    sub_reset(sub, 3);
    p->unk1E4 = 3;
    sub->unk24 = D_0031BDAC;
    p->unk38C = 1;
    p->unk390 = 0;
    p->unk394 = 1.0f;
    p->unk3A0 = 0;
    p->unk3A8 = 0;
    p->unk3A4 = 0;
    p->unk1AC = 0;
    p->unk1B0 = 0;
    p->unk1EC = 0;
    p->unk398 = -1.0f;
    func_00122498(arg0);
    p->state = 3;
    range = func_001C8248(arg0, D_002E6910, 0);
    D_0031BEC8[0] = 1;
    *(f32 *)func_001C8248(arg0, D_002E6928, 0) = 1.0f;
    if (range->start == range->end) {
        t = 0.0f;
    } else {
        t = func_001CE968(arg0 + 0x64);
        t = (t - (f32)range->start) / (f32)(range->end - range->start);
    }
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    t = (f32)(range->end - range->start) * t + (f32)range->start;
    func_001CE8E0(arg0 + 0x64, 2, range->start, range->end, range->speed, 0.0f);
    func_001CE9A0(arg0 + 0x64, t);
    sub->time = 0.0f;
    sub->mode = 3;
    D_00300110[0] = 3;
    p->unk22C = 0.0f;
}
