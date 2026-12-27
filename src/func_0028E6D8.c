#include "common.h"

void func_0028BBF8(f32 *, void *, void *);
void func_0028C4B8(void *, void *, void *);
void func_0028C0A0(void *);
void func_0028DE50(void *, f32);

void func_0028E6D8(f32 *m, void *a, void *b, f32 w) {
    f32 d[4];
    volatile f32 *up;
    f32 *fwd;
    volatile f32 *s;

    func_0028BBF8(d, b, a);
    up = m + 4;
    fwd = m + 8;
    s = d;
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    fwd[0] = s[0];
    ((volatile f32 *)fwd)[1] = s[1];
    fwd[2] = s[2];
    func_0028C4B8(m, (void *)up, fwd);
    func_0028C4B8((void *)up, fwd, m);
    func_0028C0A0(m);
    func_0028C0A0((void *)up);
    func_0028C0A0(fwd);
    func_0028DE50(m, w);
}
