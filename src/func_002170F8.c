#include "common.h"

typedef struct { s8 row, col, x, y; } Pos2170F8;
typedef struct { s32 unk0; s32 tile; s32 unk8; } Cell2170F8;
typedef struct { Cell2170F8 cells[16][12]; } Room2170F8;
typedef struct { u8 pad0[4]; Room2170F8 rooms[4][6]; Pos2170F8 player; } World2170F8;
extern World2170F8 *D_003324D0;
extern s32 D_002DBC50[];
extern s32 func_00217420(Room2170F8 *, s8, s8);
extern s32 func_002174D0(Room2170F8 *, s8, s8);

static inline void set2170F8(Room2170F8 *room, s8 x, s8 y)
{
    if (func_002174D0(room, x, y))
        room->cells[x][y].tile = D_002DBC50[(s8)func_00217420(room, x, y)];
}

void func_002170F8(Pos2170F8 *pos, s32 arg1)
{
    World2170F8 *world = D_003324D0;
    Room2170F8 *room = &world->rooms[pos->row][pos->col];
    s8 x, y;

    if (arg1)
        room->cells[pos->x][pos->y].tile = D_002DBC50[(s8)func_00217420(room, pos->x, pos->y)];
    x = pos->x;
    y = pos->y - 1;
    set2170F8(room, x, y);
    x = pos->x - 1;
    y = pos->y;
    set2170F8(room, x, y);
    x = pos->x - 1;
    y = pos->y - 1;
    set2170F8(room, x, y);
    if (arg1)
        world->player = *pos;
}
