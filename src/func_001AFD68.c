#include "common.h"

typedef struct { f32 x, y, z, w; } V_1AFD68;
typedef struct { u8 pad[0x48]; u8 unk48[0x18]; } Hit_1AFD68;
extern s32 D_002DA404;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void func_00275280(void *, f32 *);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
s32 func_00170B48(V_1AFD68 *, V_1AFD68 *, s32, Hit_1AFD68 *, s32);
void func_001AFB50(void *);

static inline u32 rotl_1AFD68(u32 v) { return (v << 3) | (v >> 29); }

static inline u32 rand_1AFD68(void) {
    u32 x;
    u32 *p = &D_00346208[D_00346234];
    u32 *q = &D_00346208[D_00346238];
    x = rotl_1AFD68(*p + *q);
    *p = x;
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}

static inline f32 bits_1AFD68(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}

static inline f32 frand_1AFD68(void) {
    return bits_1AFD68((rand_1AFD68() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001AFD68(u8 *a, s32 arg) {
    f32 m[16];
    V_1AFD68 from, to;
    Hit_1AFD68 hit;
    f32 ang;

    if (D_002DA404) {
        func_00275280(*(void **)(a + 0x2C), m);
        ang = frand_1AFD68() * 6.28318f;
        from.x = m[12] + func_0028AFE8(ang) * (frand_1AFD68() * 300.0f);
        from.y = m[13] + 300.0f;
        from.z = m[14] + func_0028B230(ang) * (frand_1AFD68() * 300.0f);
        to.x = from.x;
        to.y = from.y - 600.0f;
        to.z = from.z;
        if (func_00170B48(&from, &to, arg, &hit, 0)) {
            func_001AFB50(hit.unk48);
        }
    }
}
