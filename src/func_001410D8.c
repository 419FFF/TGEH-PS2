#include "common.h"

typedef struct {
    u8 pad0[0x18];
    u16 start;
    u16 end;
} Frames_001410D8;

typedef struct {
    u8 pad0[0x10];
    Frames_001410D8 **anim;
} Model_001410D8;

typedef struct {
    u8 pad0[0x64];
    u8 ctrl[0x20];
    Model_001410D8 *model;
} Obj_001410D8;

typedef struct {
    u32 from;
    u32 to;
    f32 speed;
} Range_001410D8;

f32 func_001CE968(void *);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
void func_001CE9A0(void *, f32);

void func_001410D8(Obj_001410D8 *obj, Range_001410D8 *range, s32 loop)
{
    f32 frame = func_001CE968(obj->ctrl);
    Frames_001410D8 *frames = *obj->model->anim;
    f32 lo, hi, t;

    lo = frames->start;
    hi = frames->end;
    {
        f32 d = hi - lo;
        if (lo == hi) {
            t = 0.0f;
        } else {
            t = (frame - lo) / d;
        }
    }
    lo = range->from;
    hi = range->to;
    frame = t * (hi - lo) + lo;

    if (loop) {
        func_001CE8E0(obj->ctrl, 2, range->from, range->to, range->speed, 0.2f);
    } else {
        func_001CE8E0(obj->ctrl, 1, range->from, range->to, range->speed, 0.2f);
    }
    func_001CE9A0(obj->ctrl, frame);
}
