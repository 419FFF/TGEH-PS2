#include "common.h"

typedef struct {
    u8 pad0[0x14];
    u8 *obj;
    u8 pad18[8];
    f32 mtx[16];
    u8 pad60[0xE0 - 0x60];
    u8 unkE0[0x1560 - 0xE0];
    f32 y;
    u8 pad1564[0x1570 - 0x1564];
    s32 flag;
} G_21F468;

extern G_21F468 D_003326C0;
extern void *D_00327A88;
extern void func_00101418(f32 *, f32 *, f32 *);
extern void func_00213480(void *, f32 *);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern void func_0028BC98(f32 *);
extern void func_0028C990(f32 *);
extern void func_0028D7F8(f32 *, f32 *);

static inline void copy16(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

static inline void set3(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_0021F468(void) {
    f32 out[16];
    f32 m[16];
    f32 pos[4];
    f32 ang[4];
    f32 v[4];
    G_21F468 *g = &D_003326C0;

    if (g->flag == 0) {
        func_00213480(g->unkE0, pos);
        g->y += (pos[1] - 250.0f) / 3.0f;
    }
    func_0028C990(out);
    copy16(m, g->mtx);
    func_0028BC98(v);
    v[1] = g->y;
    func_0028D7F8(v, m);
    set3(&m[12], v[0], v[1], v[2]);
    set3(ang, *(f32 *)(g->obj + 0x18) + 2000.0f, 1.2217306f, 1.5707964f);
    func_00101418(m, out, ang);
    func_00274ED8(D_00327A88, out, 1);
    if (g->flag != 0) {
        func_002751D8(D_00327A88);
        g->flag = 0;
    }
}
