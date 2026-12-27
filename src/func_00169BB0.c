#include "common.h"

typedef struct {
    u16 unk0;
    u16 i0, i1, pad6;
    f32 k8, kc, len;
    f32 f14, f18, f1c, f20;
} Spring169;
typedef struct {
    f32 w, h;
    u32 nx, ny;
    s32 flags;
    f32 a14, a18, a1c, a20, a24, a28;
    char pad2c[0x10];
    f32 s3c, s40;
    char pad44[0x24];
    u32 count;
    Spring169 *springs;
} Grid169;
void func_0026E310(void *);
void *func_0026DD50(s32, s32, s32);
f32 sqrtf(f32);

static inline f32 root169(f32 v) { return sqrtf(v); }

void func_00169BB0(Grid169 *g) {
    u32 cols, rows, x, y, n;
    f32 dx, dy;

    if (g->springs)
        func_0026E310(g->springs);
    cols = g->nx;
    g->springs = 0;
    g->count = 0;
    rows = g->ny;
    dx = g->w / (f32)(cols - 1);
    dy = g->h / (f32)(rows - 1);
    if (g->flags & 1)
        g->count += (cols - 1) * rows + cols * (rows - 1);
    if (g->flags & 2)
        g->count += (cols - 1) * (rows - 1) * 2;
    if (g->flags & 4)
        g->count += (cols - 2) * rows + cols * (rows - 2);
    if (g->count) {
        g->springs = (Spring169 *)func_0026DD50(g->count * sizeof(Spring169), 1, 1);
        n = 0;
        for (y = 0; y < rows; y++) {
            for (x = 0; x < cols; x++) {
                if (g->flags & 1) {
                    if (y > 0) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = (y - 1) * cols + x;
                        g->springs[n].k8 = g->a14;
                        g->springs[n].kc = g->a18;
                        g->springs[n].len = dy;
                        n++;
                    }
                    if (x > 0) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = y * cols + x - 1;
                        g->springs[n].k8 = g->a14;
                        g->springs[n].kc = g->a18;
                        g->springs[n].len = dx;
                        n++;
                    }
                }
                if ((g->flags & 2) && x > 0) {
                    if (y > 0) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = (y - 1) * cols + x - 1;
                        g->springs[n].k8 = g->a1c;
                        g->springs[n].kc = g->a20;
                        g->springs[n].len = root169(dy * dy + dx * dx);
                        n++;
                    }
                    if (x > 0 && y < rows - 1) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = (y + 1) * cols + x - 1;
                        g->springs[n].k8 = g->a1c;
                        g->springs[n].kc = g->a20;
                        g->springs[n].len = root169(dy * dy + dx * dx);
                        n++;
                    }
                }
                if (g->flags & 4) {
                    if (y > 1) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = (y - 2) * cols + x;
                        g->springs[n].k8 = g->a24;
                        g->springs[n].kc = g->a28;
                        g->springs[n].len = dy + dy;
                        n++;
                    }
                    if (x > 1) {
                        g->springs[n].i0 = y * cols + x;
                        g->springs[n].i1 = y * cols + x - 2;
                        g->springs[n].k8 = g->a24;
                        g->springs[n].kc = g->a28;
                        g->springs[n].len = dx + dx;
                        n++;
                    }
                }
            }
        }
        for (n = 0; n < g->count; n++) {
            g->springs[n].f1c = g->springs[n].len * g->s3c;
            g->springs[n].f20 = g->springs[n].len * g->s40;
            g->springs[n].f14 = g->springs[n].f1c * g->springs[n].f1c;
            g->springs[n].f18 = g->springs[n].f20 * g->springs[n].f20;
        }
    }
}
