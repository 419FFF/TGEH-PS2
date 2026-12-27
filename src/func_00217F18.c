#include "common.h"

typedef struct { f32 m[4][4]; } Mtx212;
typedef struct { s32 a; s32 type; s32 c; } Cell217;
void func_00275280(s32, Mtx212 *);
void func_00274ED8(s32, Mtx212 *, s32);
void func_002751D8(s32);
extern s32 D_0032EC80[];
extern s32 D_002DBCD0[];
s32 func_00217F18(Cell217 *);

void func_00212578(s32 obj) {
    Mtx212 m;
    Mtx212 src;

    func_00275280(D_0032EC80[0], &src);
    func_00275280(obj, &m);
    m.m[3][0] = src.m[3][0];
    m.m[3][1] = src.m[3][1] - 500.0f;
    m.m[3][2] = src.m[3][2];
    func_00274ED8(obj, &m, 0);
    func_002751D8(obj);
}

s32 func_002174D0(Cell217 (*grid)[12], s8 x, s8 y) {
    if ((u8)x < 16 && y >= 0 && y < 12) {
        if (grid[x][y].type != 20) {
            return !func_00217F18(&grid[x][y]);
        }
    }
    return 0;
}

s32 func_00217EC8(Cell217 *cell) {
    if (cell->type != 20) {
        if (!func_00217F18(cell)) {
            if (cell->a == 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_00217F18(Cell217 *cell) {
    s32 *p = D_002DBCD0;

    if (*p != -1) {
        do {
            if (*p++ == cell->type) {
                return 1;
            }
        } while (*p != -1);
    }
    return 0;
}
