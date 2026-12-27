#include "common.h"

typedef struct { f32 a[3]; f32 b[3]; s32 unk18; s32 unk1C; f32 len; } Bolt_1F1720;
typedef struct { f32 v[4]; } C4_1F1720;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_1F1720;
extern Bolt_1F1720 *D_002DAF08;
extern C4_1F1720 D_002F1C50;
extern char D_002F1C60[];
extern s32 D_00328C40;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void func_001B1B28(f32 *, f32 *, f32, f32, u32, s32);
void func_001B5108(Mtx_1F1720 *);
void func_001B3FF0(char *, s32, Mtx_1F1720 *, s32, s32);

static inline void copy_1F1720(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline u32 rnd_1F1720(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p;
}
static inline f32 bits_1F1720(u32 x) {
    union { u32 u; f32 f; } c;
    c.u = (x & 0x7FFFFF) | 0x3F800000;
    return c.f;
}
static inline f32 frnd_1F1720(void) {
    return bits_1F1720(rnd_1F1720()) - 1.0f;
}

void func_001F1720(f32 *a, f32 *b)
{
    C4_1F1720 col = D_002F1C50;
    s32 n;
    if (D_00328C40 < 5) {
        f32 pos[3] __attribute__((aligned(16)));
        copy_1F1720(D_002DAF08[D_00328C40].a, a);
        copy_1F1720(D_002DAF08[D_00328C40].b, b);
        n = D_00328C40;
        D_002DAF08[n].unk18 = 0;
        D_002DAF08[n].unk1C = 0;
        D_002DAF08[n].len = frnd_1F1720() * 220.0f + 80.0f;
        pos[0] = b[0];
        pos[1] = b[1] + 10.0f;
        pos[2] = b[2];
        if (n == 0) {
            Mtx_1F1720 m;
            func_001B1B28(col.v, pos, 160.0f, 0.4f, 0xFF7BE2EE, 3);
            func_001B1B28(col.v, pos, 120.0f, 0.4f, 0xFF7BE2EE, 3);
            func_001B1B28(col.v, pos, 80.0f, 0.4f, 0xFFFFFFFF, 3);
            func_001B5108(&m);
            m.m[3][0] = pos[0];
            m.m[3][1] = pos[1];
            m.m[3][2] = pos[2];
            func_001B3FF0(D_002F1C60, D_0031BEB4.unk0, &m, 0, 0);
        }
        D_00328C40++;
    }
}
