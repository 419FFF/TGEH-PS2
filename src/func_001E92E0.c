#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) M1E92E0;
typedef struct { u8 pad[0x2C]; s32 node; } O1E92E0;
typedef struct { u8 pad[0x1B30]; O1E92E0 *obj; s32 node; u8 pad1[0x88]; s32 active; } G1E92E0;
extern char D_002F10D0[];
extern char D_002F10E0[];
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern void func_0028C990(M1E92E0 *);
extern O1E92E0 *func_001C8008(char *);
extern O1E92E0 *func_001C8738(char *);
extern void func_00275280(s32, M1E92E0 *);
extern void func_002C6228(char *, char *, s32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern void func_00274ED8(s32, M1E92E0 *, s32);
extern void func_002751D8(s32);
extern void func_00102B58(O1E92E0 *, s32);

static inline u32 rndu(void) {
    u32 r = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (r << 3) | (r >> 29);
    r = D_00346208[D_00346234];
    if (--D_00346234 >= 11U) D_00346234 = 10;
    if (--D_00346238 >= 11U) D_00346238 = 10;
    return r;
}
static inline f32 bits(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}
static inline f32 rnd(void) {
    f32 f = bits((rndu() & 0x7FFFFF) | 0x3F800000);
    f -= 1.0f;
    return f;
}

void func_001E92E0(void) {
    char buf[128];
    M1E92E0 m;
    M1E92E0 base;
    s32 g = D_00327E20[0];
    s32 i;

    func_0028C990(&m);
    func_00275280(func_001C8008(D_002F10D0)->node, &base);
    for (i = 0; i < 20; i++) {
        f32 dist, ang, h;
        O1E92E0 *obj;
        G1E92E0 *o;
        func_002C6228(buf, D_002F10E0, i + 1);
        obj = func_001C8738(buf);
        o = (G1E92E0 *)(i * 0xA0 + g);
        o->obj = obj;
        o->node = obj->node;
        dist = rnd() * 100.0f + 500.0f;
        ang = rnd() * 2.0f * 3.1415927f;
        h = rnd() * 600.0f + 1000.0f;
        m.m[3][0] = dist * func_0028AFE8(ang) + base.m[3][0];
        m.m[3][2] = dist * func_0028B230(ang) + base.m[3][2];
        m.m[3][1] = h + base.m[3][1];
        func_00274ED8(o->node, &m, 0);
        func_002751D8(o->node);
        func_00102B58(o->obj, 0x30);
        o->active = 1;
    }
}
