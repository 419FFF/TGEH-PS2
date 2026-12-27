#include "common.h"

typedef struct { u8 pad0[0x10]; s32 mode; u8 pad14[4]; u16 start; u16 end; f32 rate; f32 out; f32 base; } S_257040;
extern f32 D_00343700[];

void func_00257040(S_257040 *s, f32 t) {
    f32 base;
    f32 len;

    if (s->mode == 0) {
        s->out = t;
        return;
    }
    base = s->base > 0.0f ? s->base : D_00343700[0];
    switch (s->mode) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        s->out = base - (t - (f32)s->start) / s->rate;
        break;
    case 4:
    case 5:
        len = (f32)(s->end - s->start);
        if (s->mode == 5) {
            len += 1.0f;
        }
        s->out = base - (len - (t - (f32)s->start)) / s->rate;
        break;
    }
}
