#include "common.h"

typedef struct {
    void *anim;
    f32 pos[4];
    f32 dir[4];
    f32 frame;
    f32 time;
} Track;
extern s32 func_0016E0A0(void *);
extern f32 func_0016E0E8(void *, f32);
extern void func_0016DFA0(void *, f32 *, f32 *, f32);
extern void func_0028C0A0(f32 *);

void func_001670E8(Track *track, f32 value) {
    s32 n = func_0016E0A0(track->anim);

    if (value < 0.0f) {
        value = 0.0f;
    } else if (value > (f32)(n - 1)) {
        value = (f32)(n - 1);
    }
    track->frame = value;
    track->time = func_0016E0E8(track->anim, value);
    func_0016DFA0(*(void * volatile *)&track->anim, track->pos, track->dir, *(volatile f32 *)&track->frame);
    func_0028C0A0(track->dir);
}
