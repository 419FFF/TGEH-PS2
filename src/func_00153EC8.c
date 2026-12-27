#include "common.h"

typedef struct { f32 x, y, z; } V3_153;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_153;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx153;

extern void func_00275280(s32, Mtx153 *);
extern f32 func_00143E10(f32, f32);
extern void func_0028D7F8(V4_153 *, Mtx153 *);
extern void func_0014E1E8(u8 *, u8 *);
extern void func_0014E3E0(u8 *, u8 *);
extern void func_0014EF18(u8 *, u8 *);
extern void func_0014FB50(u8 *, u8 *);
extern void func_001506E0(u8 *, u8 *);
extern void func_00151778(u8 *, u8 *);
extern void func_00151F00(u8 *, u8 *);
extern void func_001534C8(u8 *, u8 *);
extern void func_001535B8(u8 *, u8 *);
extern void func_00154A78(u8 *, u8 *);
extern void func_00155FD0(u8 *, u8 *);

static inline void set153(V3_153 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void cp153(V3_153 *d, V3_153 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00153EC8(u8 *self, u8 *msg)
{
    Mtx153 m;
    V4_153 v;

    func_00275280(*(s32 *)(self + 0x2C), &m);
    set153((V3_153 *)(msg + 0x14C), 0.0f, 1.0f, 0.0f);
    *(f32 *)(msg + 0x160) = func_00143E10(m.m[2][0], m.m[2][2]);
    cp153((V3_153 *)&v, (V3_153 *)(self + 0xE8));
    v.y = 0.0f;
    func_0028D7F8(&v, &m);
    cp153((V3_153 *)(msg + 0x140), (V3_153 *)&v);
    *(u8 *)(self + 0x174) = 0;
    switch (*(u32 *)msg) {
    case 0: func_0014E1E8(self, msg); break;
    case 12: func_0014E3E0(self, msg); break;
    case 1: func_0014FB50(self, msg); break;
    case 4: func_0014EF18(self, msg); break;
    case 2: func_001506E0(self, msg); break;
    case 3: func_00151778(self, msg); break;
    case 5: func_00151F00(self, msg); break;
    case 7: func_001534C8(self, msg); break;
    case 8: func_001535B8(self, msg); break;
    case 10: func_00154A78(self, msg); break;
    case 11: func_00155FD0(self, msg); break;
    }
}
