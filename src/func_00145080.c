#include "common.h"

typedef struct { f32 x, y, z; } Vec3f80025BB4;
typedef struct { char pad[0x34]; } E34;
typedef struct { s32 obj; s32 r[5]; } E18;
typedef struct { char pad[0x274]; u32 n; E18 *list; } L18;
typedef struct { f32 x, y; } Vec2f;
void func_0027C578(u8 *r, u8 *g, u8 *b, s32 h, s32 s, s32 l);
typedef struct { int x, y; } Cell_429;
typedef struct { char pad[0x68]; int w; int h; } Grid_429;
extern void func_00251DE0(Grid_429 *g, float *pos, Cell_429 *out);
extern int func_00251C88(Grid_429 *g, Cell_429 *cell, float *out);
void func_00145080(int unused, char *obj, float *pos, Grid_429 *grid, float offset)
{
    Cell_429 cell;
    float point[4];

    func_00251DE0(grid, pos, &cell);
    if (cell.x >= 0 && cell.x < grid->w && cell.y >= 0 && cell.y < grid->h) {
        if (func_00251C88(grid, &cell, point)) {
            pos[1] = *(float *)(obj + 0x34) = point[1] + offset;
        }
    }
}
