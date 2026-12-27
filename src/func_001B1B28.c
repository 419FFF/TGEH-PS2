#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    f32 r, g, b, fade, size, life; f32 pad[2];
    V4 m0, m1, m2; V4 pos; u8 type; u8 pad61[0xF];
} Mark;
extern s32 D_00315E74;
extern Mark D_00315E80[];
extern s32 D_002DAB2C;
extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern f32 func_0028C0A0(V3 *);
extern void func_0028C4B8(V3 *, V3 *, V3 *);

static inline u32 rotl3(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rnd(void) {
    u32 v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 frnd(void) {
    u32 i = (rnd() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}
static inline void vset(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline f32 absf(f32 x) { return 0.0f <= x ? x : -x; }

void func_001B1B28(V3 *n, V3 *p, u32 col, u8 type, f32 size, f32 time) {
    V3 a;
    V3 c;
    V3 b;

    if (D_00315E74 < 0x20) {
        Mark *q = &D_00315E80[D_00315E74];
        q->r = (f32)((col & 0xFF0000) >> 16) / 255.0f;
        q->g = (f32)((col & 0xFF00) >> 8) / 255.0f;
        q->b = (f32)(col & 0xFF) / 255.0f;
        q->size = size;
        q->life = 1.0f;
        q->fade = 1.0f / (time * (f32)(u32)D_002DAB2C);
        if (absf(n->y) > 0.707f) {
            f32 ang = frnd() * 6.28318f;
            vset(&b, n->x, n->y, n->z);
            if (b.y == 1.0f) {
                f32 s = func_0028AFE8(ang);
                f32 k = func_0028B230(ang);
                a.x = s;
                a.y = 0.0f;
                a.z = k;
            } else {
                vset(&a, 1.0f, 0.0f, 0.0f);
            }
            func_0028C4B8(&c, &b, &a);
            func_0028C0A0(&c);
            func_0028C4B8(&a, &c, &b);
            func_0028C0A0(&a);
        } else {
            vset(&b, n->x, n->y, n->z);
            vset(&c, 0.0f, 1.0f, 0.0f);
            func_0028C4B8(&a, &b, &c);
            func_0028C0A0(&a);
            func_0028C4B8(&c, &a, &b);
            func_0028C0A0(&c);
        }
        q->m0.x = a.x;
        q->m0.y = a.y;
        q->m0.z = a.z;
        q->m1.x = c.x;
        q->m1.y = c.y;
        q->m1.z = c.z;
        q->m2.x = b.x;
        q->m2.y = b.y;
        q->m2.z = b.z;
        q->pos.x = p->x;
        q->pos.y = p->y;
        q->pos.z = p->z;
        q->pos.w = 1.0f;
        q->type = type;
        D_00315E74++;
    }
}
