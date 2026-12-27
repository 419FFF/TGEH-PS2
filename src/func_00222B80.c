#include "common.h"

typedef struct { f32 x, y, z, w; } V4_222B80;
typedef struct { f32 x, y, z; } V3_222B80;
typedef struct { char pad[0x120]; s8 list[6]; s8 cur; s8 num; } O_222B80;
extern char *D_00333F00;
extern void func_0028E6D8(void *, void *, void *, f32);
extern void func_00274ED8(void *, void *, s32);

static inline void cp4(V4_222B80 *d, V4_222B80 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void cp3(V4_222B80 *d, V4_222B80 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void getpos(char *g, V4_222B80 *v, s32 c) {
    if (c == 0) {
        cp4(v, (V4_222B80 *)(g + 0x20D4));
    } else if (c < 0x1A) {
        cp4(v, (V4_222B80 *)(g + c * 0x130 - 0xE0));
    } else if (c == 0x1B) {
        cp3(v, (V4_222B80 *)(g + 0x1F04));
    } else if (c == 0x1C) {
        cp3(v, (V4_222B80 *)(g + 0x1F54));
    } else if (c == 0x1D) {
        cp3(v, (V4_222B80 *)(g + 0x1FA4));
    } else {
        cp4(v, (V4_222B80 *)&((V3_222B80 *)(g + 0x1E6C))[c]);
    }
}
typedef struct { f32 f[16]; } F16_222B80;
static inline void cpf(F16_222B80 *d, f32 *s) {
    d->f[0] = s[0]; d->f[1] = s[1]; d->f[2] = s[2]; d->f[3] = s[3];
    d->f[4] = s[4]; d->f[5] = s[5]; d->f[6] = s[6]; d->f[7] = s[7];
    d->f[8] = s[8]; d->f[9] = s[9]; d->f[10] = s[10]; d->f[11] = s[11];
    d->f[12] = s[12]; d->f[13] = s[13]; d->f[14] = s[14]; d->f[15] = s[15];
}

void func_00222B80(O_222B80 *p) {
    char *g = D_00333F00;
    V4_222B80 v;
    F16_222B80 buf;
    s32 n;
    s8 c;

    n = (p->cur + 1) % p->num;
    v.w = 1.0f;
    p->cur = n;
    c = p->list[p->cur];
    getpos(g, &v, c);
    v.y = *(f32 *)((char *)p + 0x44);
    func_0028E6D8((char *)p + 0xA0, (char *)p + 0x40, &v, 0.0f);
    cpf(&buf, (f32 *)((char *)p + 0xA0));
    func_00274ED8(*(void **)((char *)p + 0x94), &buf, 0);
}
