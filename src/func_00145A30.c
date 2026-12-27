#include "common.h"

typedef struct { s32 x, y; } Cell145;
typedef struct { f32 x, z; } Point145;
typedef struct { char pad0[0x68]; s32 width; s32 height; char pad70[0xC4 - 0x70]; u8 *cells; } Grid145;
typedef struct { f32 x, y, z; } Vec145;
extern void func_00251DE0(Grid145 *, Vec145 *, Cell145 *);
extern void func_00251BF0(Grid145 *, Cell145 *, Point145 *);
extern f32 D_002E7EA4;

void func_00145A30(Grid145 *grid, Vec145 *pos) {
    Cell145 cur;
    s32 total;
    s32 best;
    s32 x, y, i;
    f32 bestd;

    best = -1;
    i = 0;
    y = 0;
    func_00251DE0(grid, pos, &cur);
    total = cur.x + cur.y * grid->width;
    bestd = D_002E7EA4;
    for (; y != grid->height; y++) {
        for (x = 0; x != grid->width; x++, i++) {
            if ((grid->cells[i] & 3) == 3) {
                Cell145 in;
                Point145 out;
                f32 dx, dz, d;

                in.x = x;
                in.y = y;
                func_00251BF0(grid, &in, &out);
                dx = out.x - pos->x;
                dz = out.z - pos->z;
                d = dx * dx + dz * dz;
                if (d < bestd) {
                    bestd = d;
                    best = i;
                }
            }
        }
    }
    if (best != total) {
        Point145 out;
        Cell145 in;

        in.x = best % grid->width;
        in.y = best / grid->width;
        func_00251BF0(grid, &in, &out);
        pos->x = out.x;
        pos->z = out.z;
    }
}
