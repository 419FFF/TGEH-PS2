#include "common.h"

typedef struct { f32 x, y, z; } Vec207430;
typedef struct { s32 obj; s32 from; Vec207430 dir; } Cell207430;
typedef struct { char pad0[0x2C]; s32 unk2C; } Scene207430;
typedef struct {
    Scene207430 *scene;
    s32 sounds;
    char pad8[0x2C];
    Cell207430 cells[9];
    s32 state;
    s32 padEC;
    s32 object;
    s32 index;
    f32 time;
    Vec207430 start;
    Vec207430 end;
} Board207430;
typedef struct { f32 m[4][4]; } Mtx207430;
extern Board207430 D_0032AD40;
extern char D_002F3658[];
void func_00275280(s32, Mtx207430 *);
void func_0028D298(Mtx207430 *);
void func_0028CBA0(Mtx207430 *, Mtx207430 *, Mtx207430 *);
void func_0028D510(Vec207430 *, Vec207430 *, Mtx207430 *);
void func_0028BA40(f32 *, Vec207430 *);
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);

static inline void copy207430(Vec207430 *d, f32 *s) {
    f32 x = s[0];
    f32 y = s[1];
    f32 z = s[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_00207430(s32 idx) {
    Mtx207430 inverse;
    Mtx207430 local;
    Mtx207430 world;
    Vec207430 offset;
    s32 object = D_0032AD40.cells[idx].obj;
    s32 from = D_0032AD40.cells[idx].from;

    func_00275280(D_0032AD40.scene->unk2C, &inverse);
    func_00275280(object, &world);
    func_0028D298(&inverse);
    func_0028CBA0(&local, &world, &inverse);
    copy207430(&D_0032AD40.start, local.m[3]);
    func_0028D510(&offset, &D_0032AD40.cells[idx].dir, &local);
    func_0028BA40(local.m[3], &offset);
    copy207430(&D_0032AD40.end, local.m[3]);
    D_0032AD40.object = object;
    D_0032AD40.index = idx;
    D_0032AD40.time = 0.0f;
    D_0032AD40.state = 1;
    D_0032AD40.cells[from].obj = object;
    D_0032AD40.cells[idx].obj = 0;
    func_0024D2C0(func_0024DC88(D_0032AD40.sounds, D_002F3658), 0);
}
