#include "common.h"

typedef struct { char pad0[0x2C]; s32 x2c; } Obj135948;
typedef struct {
    s32 state;
    char pad4[0x98];
    f32 x9c;
    char padA0[0x200];
    s32 anim;
    char pad2A4[0x9C];
    s32 x340;
    s32 x344;
    f32 x348;
    f32 x34c;
    s32 x350;
    f32 x354;
    f32 pos[3];
} Actor135948;
extern char D_002E6530[], D_002E7390[];
extern s32 D_0031BEBC[];
s32 func_001CE6E0(s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
f32 *func_001C8248(void *, char *, s32);
void func_00275280(s32, f32 (*)[4]);
void func_001B3040(void *, f32 *);
void func_001229D0(char *, s32);

static inline void copy3(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00135948(Obj135948 *obj, Actor135948 *actor)
{
    f32 m[4][4];

    if (func_001CE6E0(actor->anim)) {
        func_001CE058(actor->anim, 1, 0, 0xFFFF, 50.0f, 0.0f);
        actor->x9c = 0.0f;
        actor->state = 0x2C;
        actor->x340 = 0;
    }
    actor->x344 = 0;
    actor->x350 = 0;
    actor->x354 = 0.5f;
    actor->x348 = *func_001C8248(obj, D_002E6530, 0);
    actor->x34c = -actor->x348 / actor->x354;
    func_00275280(obj->x2c, m);
    copy3(actor->pos, m[3]);
    func_001B3040(obj, m[2]);
    func_001229D0(D_002E7390, D_0031BEB4.unk0 == D_0031BEBC[0]);
}
