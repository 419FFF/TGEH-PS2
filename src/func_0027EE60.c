#include "common.h"

typedef struct { u16 tick; u16 value; } Point27EE60;
typedef struct { u8 pad0[2]; u8 unk2; u8 pad3[0x5E]; u8 unk61; } Obj27EE60;

static inline int add27EE60(int a, int b) { return a + b; }

void func_0027EE60(Obj27EE60 *self, s32 *pos, s32 *time, u8 flags, s32 count, Point27EE60 *points, u8 loopFrom, u8 loopTo, u8 sustain, s32 *out, s32 *accum, u8 *done, s32 *step, u8 mask)
{
    if (*pos < count) {
        if (*time == points[*pos].tick) {
            s32 tick, value, start, end, span;
            Point27EE60 *next;
            if ((flags & 4) && (*pos == loopFrom)) {
                *pos = loopTo;
                *time = points[*pos].tick;
            }
            tick = points[*pos].tick;
            value = points[*pos].value;
            next = (Point27EE60 *)(add27EE60(*pos, 1) * 4 + (s32)points);
            end = next->value << 16;
            span = next->tick;
            start = value << 16;
            if (*pos == count - 1) {
                *out = value;
                *done = 1;
                self->unk2 |= mask;
                return;
            }
            if ((flags & 2) && (*pos == sustain) && (self->unk61 == 0)) {
                *out = value;
                self->unk2 |= mask;
                return;
            }
            if ((span -= tick) != 0)
                *step = (end - start) / span;
            else
                *step = 0;
            *accum = start;
            (*pos)++;
        } else {
            *accum += *step;
        }
    }
    *out = ((s16 *)accum)[1];
    (*time)++;
    self->unk2 |= mask;
}
