#include "common.h"

typedef struct { f32 pos[4]; s32 used; s32 pad14; } Slot211498;
typedef struct { char pad0[0x274]; Slot211498 slots[16]; } Pool211498;
typedef struct { char pad0[4]; s8 state; char pad5[0x33]; f32 angle; f32 time; } Obj211498;
extern Pool211498 D_0032EC70;
f32 func_001C5B70(void);
void func_0028DF00(f32 *, f32, f32, f32);
static inline void copy211498(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; }

void func_00211498(Obj211498 *self, f32 *mtx) {
    s32 idx = -1;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (!D_0032EC70.slots[i].used) {
            idx = i;
            break;
        }
    }
    D_0032EC70.slots[idx].used = 1;
    self->time = 0.0f;
    self->state = 5;
    self->angle = func_001C5B70() * 0.6981317f * 2.0f - 0.6981317f;
    self->angle += (self->angle < 0.0f) ? -0.34906587f : 0.34906587f;
    func_0028DF00(mtx, 0.0f, 0.0f, self->angle);
    copy211498(mtx + 12, D_0032EC70.slots[i].pos);
}
