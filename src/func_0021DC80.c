#include "common.h"

typedef struct {
    u8 pad0[0x3A8];
    f32 pos[3];
    u8 pad3B4[0x3CC - 0x3B4];
    u8 *held;
    u8 pad3D0[0x1490 - 0x3D0];
    u8 *target;
    u8 pad1494[0x155C - 0x1494];
    s8 cur;
    u8 pad155D[0x156C - 0x155D];
    f32 speed;
} G_21DC80;

typedef struct {
    u8 pad0[0x5D4];
    s32 handle;
    u8 pad5D8[0x660 - 0x5D8];
    f32 time;
} V_21DC80;

extern G_21DC80 D_003326C0;
extern f32 D_0031BDAC;
extern void func_0021D110(void *);
extern void func_0021D738(void *, void *);
extern void func_0021E1E0(void);
extern void func_002756A8(s32, s32);
extern void func_0028C328(f32 *, f32);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0021DC80(void) {
    G_21DC80 *g = &D_003326C0;
    u8 *p = g->held;
    s8 i;

    if (p == NULL) {
        if (g->target != NULL) {
            func_0028C328((f32 *)(g->target + 0x26C), 0.95f);
            *(f32 *)(g->target + 0x270) += g->speed * 5.0f;
            *(f32 *)(g->target + 0x2F4) *= 0.7f;
            func_0021D738(g->target + 0x10, g->target);
            func_0021D110(g->target);
        }
    } else {
        copy3((f32 *)(p + 0x26C), g->pos);
        func_0021D110(p);
    }
    func_0021E1E0();
    for (i = 0; i < 5; i++) {
        V_21DC80 *e = (V_21DC80 *)((u8 *)g + i * 0x310);
        s32 flag = (i == g->cur) && p == NULL;
        if (flag) {
            f32 d = D_0031BDAC - e->time;
            if (d > 0.75f) {
                flag = 0;
                if (d > 0.95f) {
                    e->time = D_0031BDAC;
                }
            }
        }
        func_002756A8(e->handle, flag);
    }
}
