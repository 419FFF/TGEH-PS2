#include "common.h"

typedef struct { f32 x; char pad[0x14]; } Ent_21B258;
typedef struct { char pad[0x10]; Ent_21B258 *tbl; } Tbl_21B258;
typedef struct { f32 f0, f4, f8, fC; f32 pos[2]; f32 time; f32 samples[16]; s8 idx; } S_21B258;
typedef struct { char pad[0x920]; S_21B258 s; } G_21B258;
extern Tbl_21B258 *D_0031BEC4;
extern s32 D_003279B8, D_003279BC;
extern G_21B258 *D_00332534;
extern f32 D_0031BDAC;
f32 func_0028B798(f32, f32);
f32 func_0021B1C8(f32, f32);
static inline void copy2_21B258(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; }

void func_0021B258(void) {
    G_21B258 *g;
    S_21B258 *p;
    f32 v[2];
    f32 a, c, dt;
    f32 sum = 0.0f;
    f32 rate = 0.0f;
    f32 avg = 0.0f;
    s8 i;

    v[0] = D_0031BEC4->tbl[D_003279B8].x;
    v[1] = D_0031BEC4->tbl[D_003279BC].x;
    g = D_00332534;
    p = &g->s;
    a = func_0028B798(p->pos[0], p->pos[1]);
    c = func_0021B1C8(a, func_0028B798(v[0], v[1]));
    dt = D_0031BDAC - p->time;
    if (dt > 0.0f) {
        rate = c / dt;
    }
    p->samples[p->idx] = rate;
    p->idx = (p->idx + 1) % 16;
    for (i = 0; i < 16; i++) {
        sum += p->samples[i];
    }
    avg = sum * 0.0625f;
    copy2_21B258(p->pos, v);
    p->time = D_0031BDAC;
    p->f4 = avg;
    p->f8 = avg * 0.02f;
    p->fC = p->f8 * 0.3f;
}
