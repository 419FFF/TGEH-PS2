#include "common.h"

typedef struct { u16 cost; u8 flags; u8 pad; } Cell_11A990;
typedef struct { u8 width; u8 pad1[3]; Cell_11A990 *cells; u8 pad8[4]; u16 start; } Grid_11A990;

s32 func_0011A990(Grid_11A990 *grid, s32 start, s32 *out, u16 limit)
{
    s32 path[500];
    s32 n = 0;
    s32 i;
    s32 count;
    u16 pos = start;
    u8 x = start % grid->width;
    u8 y = start / grid->width;

    for (;;) {
        u16 cost;

        if (n == limit) {
            return 0;
        }
        if (pos == grid->start) {
            if (n == 0 || (n == 1 && out[0] == grid->start)) {
                out[0] = grid->start;
                out[1] = start;
                return 2;
            }
            count = 0;
            for (i = 0; i != n; i++) {
                out[i] = path[n - 1 - i];
                count++;
            }
            return count;
        }
        cost = grid->cells[pos].cost - (grid->cells[pos].flags & 0xF);
        if (x != 0 && grid->cells[pos - 1].cost == cost) {
            x--;
            pos--;
            path[n++] = x + y * grid->width;
        } else if (x != grid->width - 1 && grid->cells[pos + 1].cost == cost) {
            x++;
            pos++;
            path[n++] = x + y * grid->width;
        } else if (y != 0 && grid->cells[pos - grid->width].cost == cost) {
            y--;
            pos -= grid->width;
            path[n++] = x + y * grid->width;
        } else if (y != grid->width - 1 && grid->cells[pos + grid->width].cost == cost) {
            y++;
            pos += grid->width;
            path[n++] = x + y * grid->width;
        } else {
            return 0;
        }
    }
}
