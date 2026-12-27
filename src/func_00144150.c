#include "common.h"

void func_0028C990(void *);
void func_0028BBF8(void *, void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_00143CD0(void *, void *, void *);
void func_0028C4B8(void *, void *, void *);
void func_0028C0A0(void *);
void func_0028E660(void *);

static inline void setv_144150(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

void func_00144150(u8 *self, void *a, void *b, f32 *dir, f32 w) {
    f32 diff[4];
    f32 up[4];

    func_0028C990(self);
    func_0028BBF8(self + 0x30, b, a);
    func_0028BAC8(diff, b, a);
    setv_144150(up, 0.0f, 1.0f, 0.0f, w);
    func_00143CD0(self, up, diff);
    if (dir != 0) {
        f32 *fwd = (f32 *)(self + 0x10);
        f32 *side = (f32 *)(self + 0x20);
        fwd[0] = dir[0];
        fwd[1] = dir[1];
        fwd[2] = dir[2];
        func_0028C4B8(self, dir, side);
        func_0028C0A0(self);
        func_0028C4B8(side, self, fwd);
        func_0028C0A0(side);
    }
    func_0028E660(self);
}
