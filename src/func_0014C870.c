#include "common.h"

typedef struct { char p0[0x18]; u16 id; } Info14C870;
typedef struct { char p0[0x10]; Info14C870 **f10; } Anim14C870;
typedef struct { char p0[0x64]; char f64[0x20]; Anim14C870 *f84; } Obj14C870;
typedef struct { s32 id; s32 p4; f32 speed; } Spd14C870;
typedef struct { char p0[0x604]; f32 f604; } Ctl14C870;
typedef struct { char p0[0x48]; Spd14C870 *f48; char p4C[4]; Spd14C870 *f50; char p54[0x14]; Ctl14C870 *f68; } Def14C870;

void func_001CE968(void *);
void func_001CE9F0(void *, f32);

void func_0014C870(Obj14C870 *o, Def14C870 *d) {
    u16 id = (*o->f84->f10)->id;
    f32 speed;
    f32 scale;
    func_001CE968(o->f64);
    if (id == d->f48->id) {
        speed = d->f48->speed;
    } else {
        speed = d->f50->speed;
    }
    scale = d->f68->f604;
    if (scale < 0.75f) {
        scale = 0.75f;
    }
    func_001CE9F0(o->f64, scale * speed);
}
