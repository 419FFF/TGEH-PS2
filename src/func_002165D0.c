#include "common.h"

typedef struct { s8 page, row, x, y; } Cursor_216;
typedef struct { s32 type; s32 id; s32 unk8; } Item_216;
typedef struct {
    s32 unk0;
    Item_216 grid[4][6][16][12];
    Cursor_216 cur;
    Cursor_216 prev;
    char padD80C[0xDA8C - 0xD80C];
    f32 unkDA8C;
    s8 unkDA90;
    char padDA91[3];
    s32 held;
    s32 repeat;
    s32 active;
    char padDAA0[0xF0B8 - 0xDAA0];
    s32 unkF0B8;
} Work_216;
typedef struct { f32 x; char pad4[0xC]; s16 held; char pad12[6]; } Pad_216;
typedef struct { char pad0[0x10]; Pad_216 *pads; } PadSys_216;

extern Work_216 *D_003324D0;
extern PadSys_216 *D_0031BEC4;
extern s32 D_003279B8;
extern s32 D_003279BC;
extern f32 D_0031BDAC;
extern char D_002F40D8[];
extern s32 func_0024DC88(s32, char *);
extern void func_0024D2C0(s32, s32);
extern s32 func_00217F18(Item_216 *);
extern s32 func_00217330(Cursor_216 *, Cursor_216 *, s32);
extern void func_002170F8(Cursor_216 *, s32);
extern s32 func_00216A20(Cursor_216 *, s32);

static inline s32 dirOf_216(s32 d, s32 lim, s32 a, s32 b) { return d <= lim ? b : a; }

void func_002165D0(void) {
    s32 dir = -1;
    Work_216 *w = D_003324D0;
    Cursor_216 cur;
    Item_216 *item;
    s16 dx, dy;
    f32 sx, sy;

    w->repeat++;
    if (!w->active) {
        return;
    }
    *(s32 *)&cur = *(s32 *)&w->cur;
    dx = D_0031BEC4->pads[D_003279B8].held;
    dy = -D_0031BEC4->pads[D_003279BC].held;
    sx = D_0031BEC4->pads[D_003279B8].x;
    sy = D_0031BEC4->pads[D_003279BC].x;
    if (!(dx | dy) && sx == 0.0f && sy == 0.0f) {
        Pad_216 *pads = D_0031BEC4->pads;
        dx = pads[13].held;
        dy = pads[11].held;
        dx -= pads[12].held;
        dy -= pads[10].held;
        sx = pads[13].x;
        sx -= pads[12].x;
        sy = pads[10].x;
        sy -= pads[11].x;
    }
    if (!(dx | dy)) {
        if (w->held && w->repeat >= 4) {
            w->repeat = 0;
            if (sx < -0.5f) {
                dx = -1;
            } else if (sx > 0.5f) {
                dx = 1;
            } else if (sy < -0.5f) {
                dy = 1;
            } else if (sy > 0.5f) {
                dy = -1;
            } else {
                w->held = 0;
            }
        }
    } else {
        w->held = 1;
        w->repeat = 0;
    }
    if (dx != 0) {
        if (cur.x + dx < 0) {
            if (cur.page > 0) {
                cur.page--;
                cur.x = 15;
                dir = 2;
            }
        } else if (cur.x + dx >= 16) {
            if (cur.page < 3) {
                cur.x = 0;
                cur.page++;
                dir = 3;
            }
        } else {
            cur.x += dx;
            dir = dirOf_216(dx, -1, 3, 2);
        }
    } else if (dy != 0) {
        if (cur.y + dy < 0) {
            if (cur.row > 0) {
                cur.row--;
                cur.y = 11;
                dir = 1;
            }
        } else if (cur.y + dy >= 12) {
            if (cur.row < 5) {
                cur.y = 0;
                cur.row++;
                dir = 0;
            }
        } else if (cur.row != 0 || cur.y + dy > 0) {
            dir = dy < 0;
            cur.y += dy;
        }
    }
    if (cur.page != w->cur.page || cur.row != w->cur.row) {
        w->prev = cur;
    }
    if (dir >= 0) {
        item = &w->grid[cur.page][cur.row][cur.x][cur.y];
        if (item->id == 0x14) {
            func_0024D2C0(func_0024DC88(w->unkF0B8, D_002F40D8), 0);
        }
        if (!func_00217F18(item)) {
            switch (item->type) {
            case 0:
                w->unkDA8C = D_0031BDAC;
                w->unkDA90 = dir;
                if (!func_00217330(&w->cur, &cur, 3)) {
                    func_002170F8(&cur, 1);
                }
                break;
            case 1:
                if (func_00216A20(&cur, dir)) {
                    func_00217330(&w->cur, &cur, 3);
                    func_002170F8(&cur, 1);
                }
                break;
            }
        }
    }
}
