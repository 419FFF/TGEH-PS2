#include "common.h"

typedef struct { f32 m[4][4]; } M1F4270 __attribute__((aligned(16)));
typedef struct { char pad0[0x2C]; void *node; } O1F4270;
typedef struct {
    char pad0[0x10];
    O1F4270 *target;
    char pad14[8];
    f32 speed;
    char pad20[4];
    u8 active;
    u8 locked;
    char pad26[2];
    s32 count;
} C1F4270;
typedef struct {
    s32 state;
    char pad4[0xF8];
    s32 level;
} A1F4270;
extern O1F4270 *D_00328C14;
extern f32 D_002DAEF8;
extern f32 D_002DAF20;
void func_00275280(void *, M1F4270 *);

void func_001F4270(A1F4270 *self)
{
    M1F4270 a;
    M1F4270 b;

    if (self->level <= 5) {
        func_00275280(D_00328C14->node, &a);
        func_00275280(((O1F4270 *)D_0031BEB4.unk0)->node, &b);
        if (self->state != 0xB && self->state != 0xC && self->state != 0x17 && self->state != 0 &&
            self->state != 1 && self->state != 0xE && self->state != 0x13 && self->state != 0xD &&
            self->state != 0x11 && (self->state != 0x12 || !(D_002DAEF8 < 1.0f))) {
            f32 dx = b.m[3][0] - a.m[3][0];
            f32 dz = b.m[3][2] - a.m[3][2];

            if (dx * dx + dz * dz < 40000.0f) {
                C1F4270 *cam = (C1F4270 *)((char *)D_0031BEB4.unk0 + 0x150);

                D_002DAF20 = 0.0f;
                self->state = 0x16;
                if (cam->locked == 0) {
                    cam->target = D_00328C14;
                    cam->speed = 1.0f;
                    cam->active = 1;
                    cam->count = 0;
                }
            }
        }
    }
}
