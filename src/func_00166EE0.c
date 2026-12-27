#include "common.h"

typedef struct { u8 pad0[0xC]; s32 loop; } Path166EE0;
typedef struct {
    Path166EE0 *path;
    f32 pos[4];
    f32 dir[4];
    f32 frame;
    f32 dist;
} S166EE0;
f32 func_0016E0A8(Path166EE0 *);
s32 func_0016E0A0(Path166EE0 *);
f32 func_0016E1C0(Path166EE0 *, f32);
void func_0016DFA0(Path166EE0 *, f32, f32 *, f32 *);
f32 func_0028C128(f32 *);

void func_00166EE0(S166EE0 *self, f32 step) {
    f32 dist = self->dist + step;
    f32 len = func_0016E0A8(self->path);

    if (self->path->loop) {
        if (dist < 0.0f) {
            self->dist = len;
            self->frame = func_0016E0A0(self->path);
        } else if (dist > len) {
            self->dist = 0.0f;
            self->frame = 0.0f;
        } else {
            self->dist = dist;
            self->frame = func_0016E1C0(self->path, dist);
        }
    } else {
        if (dist <= 0.0f) {
            self->dist = 0.0f;
            self->frame = 0.0f;
        } else if (dist >= len) {
            self->dist = len;
            self->frame = func_0016E0A0(self->path) - 1;
        } else {
            self->dist = dist;
            self->frame = func_0016E1C0(self->path, dist);
        }
    }
    func_0016DFA0(self->path, self->frame, self->pos, self->dir);
    func_0028C128(self->dir);
}
