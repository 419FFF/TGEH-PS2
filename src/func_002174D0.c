#include "common.h"

typedef struct { s32 a; s32 type; s32 c; } Cell217;
typedef struct { Cell217 cells[16][12]; } Grid217;
s32 func_00217F18(Cell217 *);
static inline s32 isFree217(Grid217 *g, s32 x, s32 y) {
    s8 row = y;
    if ((u8)x < 16 && y >= 0 && y < 12) {
        if (g->cells[x][row].type != 20) {
            return !func_00217F18(&g->cells[x][row]);
        }
    }
    return 0;
}

s32 func_002174D0(Grid217 *grid, s8 x, s8 y) {
    return isFree217(grid, x, y);
}
