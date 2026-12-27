#include "common.h"

typedef struct { f32 x, y; } Vec2;
typedef struct { u8 type, height, flags, pad; } Cell;
typedef struct { u8 width; u8 pad[3]; Cell *cells; } Grid;
f32 sqrtf(f32);

static inline s32 cellOpen(Grid *grid, s32 x, s32 y)
{
    return (x + y * grid->width + grid->cells)->flags & 0x10;
}

s32 func_0011A6E8(Grid *grid, s32 a, s32 b)
{
    Vec2 p, e, d, q;
    f32 t, step;
    s32 n, i;

    p.x = a % grid->width;
    p.y = a / grid->width;
    e.x = b % grid->width;
    e.y = b / grid->width;
    d.x = e.x - p.x;
    d.y = e.y - p.y;
    n = (s32)(sqrtf(d.x * d.x + d.y * d.y) * 5.0f);
    step = 1.0f / n;
    t = 0.0f;
    for (i = 0; i != n; i++) {
        t += step;
        q.x = p.x + d.x * t;
        q.y = p.y + d.y * t;
        if (!cellOpen(grid, q.x + 0.5f, q.y + 0.5f)) {
            return 0;
        }
    }
    return 1;
}
