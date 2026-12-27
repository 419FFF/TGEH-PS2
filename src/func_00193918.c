#include "common.h"

typedef struct { f32 x, y, z; u8 r, g, b, a; f32 u0, v0, u1, v1; f32 s, t; s32 pad[2]; } Vtx193;
extern Vtx193 *D_0030E6D8;
extern s32 D_0030E6DC;
extern s32 D_0030E6E4;
extern Vtx193 *func_0026DD50(s32, s32, s32);
extern Vtx193 *func_0026E1B0(Vtx193 *, s32, s32, s32);

static inline s32 ftoi(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;

    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_00193918(f32 *pos, f32 *st, f32 *col) {
    if (D_0030E6E4 == 1) {
        if (D_0030E6D8 == 0) {
            D_0030E6D8 = func_0026DD50(0x30, 1, 1);
        } else {
            D_0030E6D8 = func_0026E1B0(D_0030E6D8, (D_0030E6DC + 1) * 0x30, 1, 1);
        }
        D_0030E6D8[D_0030E6DC].x = pos[0];
        D_0030E6D8[D_0030E6DC].y = pos[1];
        D_0030E6D8[D_0030E6DC].z = pos[2];
        D_0030E6D8[D_0030E6DC].s = st[0];
        D_0030E6D8[D_0030E6DC].t = st[1];
        D_0030E6D8[D_0030E6DC].r = ftoi(col[2] * 255.0f);
        D_0030E6D8[D_0030E6DC].g = ftoi(col[1] * 255.0f);
        D_0030E6D8[D_0030E6DC].b = ftoi(col[0] * 255.0f);
        D_0030E6D8[D_0030E6DC].a = ftoi(col[3] * 255.0f);
        D_0030E6D8[D_0030E6DC].u0 = 0.0f;
        D_0030E6D8[D_0030E6DC].v0 = 0.0f;
        D_0030E6D8[D_0030E6DC].u1 = 1.0f;
        D_0030E6D8[D_0030E6DC].v1 = 1.0f;
        D_0030E6DC++;
    }
}
