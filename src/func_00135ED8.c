#include "common.h"

typedef struct {
    u8 pad0[0x40];
    s32 flags;
    u8 pad44[0x58];
    f32 normal[3];
    u8 padA8[0xB8];
} Trace135ED8;
typedef struct {
    s32 state;
    u8 pad4[0x98];
    f32 velY;
    u8 padA0[0x200];
    s32 sound;
    s32 model;
    u8 pad2A8[0x98];
    s32 started;
    u8 pad344[0xC];
    f32 time;
    f32 duration;
} Actor135ED8;
extern f32 D_002DAB30[];
s32 func_001CE448(s32);
s32 func_001CE6E0(s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_00135A58(void *, Actor135ED8 *, Trace135ED8 *);
f32 func_0028C0A0(f32 *);

void func_00135ED8(void *world, Actor135ED8 *actor)
{
    Trace135ED8 trace;

    if (actor->started == 0 && func_001CE448(actor->sound) == 0 && func_001CE6E0(actor->model)) {
        func_001CE058(actor->model, 2, 0, 0xFFFF, 24.0f, 0.0f);
        actor->started = 1;
    }
    if (!(actor->time < actor->duration)) {
        actor->velY = 0.0f;
        actor->state = 0x2D;
    } else {
        actor->time += D_002DAB30[0];
        func_00135A58(world, actor, &trace);
        if ((trace.flags & 0x40) && trace.normal[1] != 0.0f) {
            func_0028C0A0(trace.normal);
            if (trace.normal[1] < 0.9f) {
                actor->velY = 0.0f;
                actor->state = 0x2D;
            }
        }
    }
}
