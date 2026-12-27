#include "common.h"

typedef int q225788 __attribute__((mode(TI)));
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx225788;
typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12[0x1A]; void *frame; } Node225788;
typedef struct {
    u8 pad0[0xB80];
    f32 speed;
    u8 padB84[0x3C];
    Node225788 *nodes[4];
    s32 reset;
    Mtx225788 mats[4];
    s32 visible[4];
} Trail225788;

extern f32 D_002DAB30;
void func_00275280(void *, Mtx225788 *);
void func_00274ED8(void *, Mtx225788 *, s32);
void func_001C8F70(Node225788 *);
void func_001C90B8(Node225788 *);
void func_001A4328(void *, s32, f32);

static inline void copy225788(Mtx225788 *d, volatile q225788 *s)
{
    q225788 a, b, c, e;
    a = s[0];
    b = s[1];
    c = s[2];
    e = s[3];
    ((q225788 *)d)[0] = a;
    ((q225788 *)d)[1] = b;
    ((q225788 *)d)[2] = c;
    ((q225788 *)d)[3] = e;
}

void func_00225788(Trail225788 *trail)
{
    Mtx225788 local;
    s32 i;

    func_00275280(trail->nodes[0]->frame, &local);
    if (trail->reset) {
        for (i = 0; i < 4; i++) {
            copy225788(&trail->mats[i], (volatile q225788 *)&local);
            trail->visible[i] = 0;
        }
        trail->reset = 0;
    }
    for (i = 0; i < 3; i++) {
        Mtx225788 *m = &trail->mats[3 - i];
        s32 *v = &trail->visible[3 - i];
        *m = m[-1];
        m->m[3][2] += trail->speed * D_002DAB30;
        *v = v[-1];
        func_00274ED8(trail->nodes[3 - i]->frame, m, 0);
        if (*v)
            func_001C8F70(trail->nodes[3 - i]);
        else
            func_001C90B8(trail->nodes[3 - i]);
        func_001A4328(trail->nodes[3 - i]->frame, 1, (i + 1.0f) * 0.25f);
    }
    trail->mats[0] = local;
    trail->visible[0] = ((trail->nodes[0]->flags >> 1) ^ 1) & 1;
}
