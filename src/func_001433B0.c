#include "common.h"

typedef struct { f32 x, y, z; } V3_433;
typedef struct { s32 x, y; } Pt_433;
typedef struct { char p0[8]; f32 len; char p1[0x10]; f32 total; char p2[0x20]; f32 slow; char p3[8]; } PathA_433;
typedef struct { char p0[0x24]; f32 len; char p1[0x18]; f32 total; f32 t0; f32 t1; char p2[0x54]; } PathB_433;
typedef struct { s32 unk0; char *obj; s32 map; char p10[8]; s32 o[2]; } Grid_433;
typedef struct { s32 unk0; u8 *data; } Tiles_433;
typedef struct {
    s32 unk0;
    Grid_433 grid;
    char p20[8];
    Tiles_433 *tiles;
    PathA_433 path;
    PathB_433 last;
    s32 nodes[300];
    s32 count;
    s32 index;
    f32 t;
    f32 endX;
    f32 p5d8;
    f32 endZ;
    f32 dirX;
    f32 dirZ;
    s32 turnAtEnd;
    s32 onLast;
    f32 speed;
    f32 p5f4;
    f32 rate;
    f32 delay;
    f32 timer;
    f32 cur;
    s32 state;
} Walker_433;

extern f32 D_002DAB30;
extern V3_433 D_002E7E10;
extern V3_433 D_002E7E20;
extern void func_0028EED0(V3_433 *, V3_433 *, V3_433 *, f32);
extern void func_00159EE8(PathB_433 *, f32 *);
extern void func_00158CC8(PathA_433 *, f32 *);
extern s32 func_00143058(char *, PathB_433 *);
extern s32 func_00142F40(char *, PathA_433 *);
extern void func_002515B0(s32, s32, s32 *);
extern s32 func_00251598(s32, s32 *);
extern void func_00251308(char *, s32, f32 *);
extern void func_00159F08(PathB_433 *, f32 *, f32);
extern void func_001590F0(PathA_433 *, f32 *, f32);
extern f32 func_00143E10(f32, f32);
extern void func_00251D88(Grid_433 *, V3_433 *, s32 *);
extern s32 func_00143170(Walker_433 *, f32 *, s32);

static inline void startLast_433(Walker_433 *w, f32 *pos, f32 *ang) {
    f32 rec[9];
    V3_433 dir;
    V3_433 up;
    V3_433 fwd;
    V3_433 unused[5];
    s32 i;
    f32 steps;
    f32 low;

    rec[0] = pos[0];
    rec[1] = pos[2];
    rec[2] = w->endX;
    rec[3] = w->endZ;
    up = D_002E7E20;
    fwd = D_002E7E10;
    i = 10;
    steps = 10.0f;
    func_0028EED0(&dir, &up, &fwd, *ang);
    low = 5.0f;
    rec[4] = dir.x;
    rec[5] = dir.z;
    rec[6] = w->dirX;
    rec[7] = w->dirZ;
    rec[8] = w->rate;
    do {
        func_00159EE8(&w->last, rec);
        if (func_00143058(w->grid.obj, &w->last)) {
            break;
        }
        i--;
        rec[8] = w->rate * i / steps;
        if (i == 0) {
            rec[8] = low;
            func_00159EE8(&w->last, rec);
        }
    } while (i);
    w->onLast = 1;
}

static inline void toMap_433(s32 *out, s32 *in, Grid_433 *g) {
    out[0] = in[0] + g->o[0];
    out[1] = in[1] + g->o[1];
}

static inline void startPath_433(Walker_433 *w, f32 *pos, f32 *ang) {
    f32 rec[7];
    s32 cell[2];
    s32 sum[2];
    V3_433 a;
    V3_433 b;
    f32 pt[2];
    V3_433 dir;
    V3_433 up;
    V3_433 fwd;
    char *obj;
    PathA_433 *path;
    s32 i;
    f32 steps;
    f32 low;

    rec[0] = pos[0];
    rec[1] = pos[2];
    func_002515B0(w->grid.map, w->nodes[w->index], cell);
    toMap_433(sum, cell, &w->grid);
    func_00251308(w->grid.obj, func_00251598(*(s32 *)(w->grid.obj + 0x68), sum), pt);
    obj = w->grid.obj;
    rec[2] = pt[0] * *(f32 *)(obj + 0x80) + pt[1] * *(f32 *)(obj + 0xA0);
    rec[3] = pt[0] * *(f32 *)(obj + 0x88) + pt[1] * *(f32 *)(obj + 0xA8);
    rec[2] += *(f32 *)(obj + 0xB0);
    rec[3] += *(f32 *)(obj + 0xB8);
    if (w->index == w->count - 1) {
        rec[2] = w->endX;
        rec[3] = w->endZ;
    }
    up = D_002E7E20;
    fwd = D_002E7E10;
    func_0028EED0(&dir, &up, &fwd, *ang);
    steps = 10.0f;
    i = 10;
    path = &w->path;
    rec[5] = dir.x;
    rec[6] = dir.z;
    rec[4] = w->rate;
    do {
        low = 5.0f;
    } while (0);
loop:
    func_00158CC8(path, rec);
    if (!func_00142F40(w->grid.obj, path)) {
        i--;
        rec[4] = w->rate * i / steps;
        if (i != 0) {
            goto loop;
        }
        rec[4] = low;
        func_00158CC8(path, rec);
    }
}

static inline f32 turnRate_433(f32 k, f32 len, f32 speed) {
    return len * k / speed;
}

s32 func_001433B0(Walker_433 *w, f32 *pos, f32 *ang) {
    s32 expired;
    f32 target;
    f32 v;

    if (w->state != 0) {
        return w->state;
    }
    expired = 0;
    if (w->delay != 0.0f) {
        w->timer += D_002DAB30;
        if (w->timer > w->delay) {
            expired = 1;
        }
    }
    if (w->t == -1.0f) {
        w->index++;
        if (w->index == w->count) {
            goto finished;
        }
        if (w->index == w->count - 1 && w->turnAtEnd) {
            startLast_433(w, pos, ang);
        } else {
            startPath_433(w, pos, ang);
        }
        w->t = 0.0f;
    }
    {
        f32 rec[9];
        if (w->onLast) {
            if (w->t < w->last.t0 || w->t > w->last.t1) {
                target = w->last.len / w->rate;
            } else {
                target = 1.0f;
            }
            if (w->cur < target) {
                v = w->cur + 0.1f;
                if (v < target) {
                    w->cur = v;
                } else {
                    w->cur = target;
                }
            } else {
                v = w->cur - 0.2f;
                if (target < v) {
                    w->cur = v;
                } else {
                    w->cur = target;
                }
                w->cur = target;
            }
            if (target < 0.25f) {
                w->cur = turnRate_433(6.2831855f, w->last.len, w->speed);
            }
            w->t += w->speed * D_002DAB30 * w->cur / w->last.total;
            if (w->t > 1.0f) {
                w->t = 1.0f;
                w->index = -1;
                w->state = 2;
                func_00159F08(&w->last, rec, w->t);
                pos[0] = rec[6];
                pos[2] = rec[7];
                *ang = func_00143E10(rec[3], rec[4]);
                return 2;
            }
            func_00159F08(&w->last, rec, w->t);
            pos[0] = rec[6];
            pos[2] = rec[7];
            *ang = func_00143E10(rec[3], rec[4]);
        } else {
            if (w->t < w->path.slow) {
                target = w->path.len / w->rate;
            } else {
                target = 1.0f;
            }
            if (!(target < w->cur) && (v = w->cur + 0.1f) < target) {
                w->cur = v;
            } else {
                w->cur = target;
            }
            if (target < 0.25f) {
                w->cur = turnRate_433(6.2831855f, w->path.len, w->speed);
            }
            w->t += w->cur * w->speed * D_002DAB30 / w->path.total;
            func_001590F0(&w->path, rec, w->t);
            if (w->t > 1.0f) {
                s32 cell[2];
                V3_433 p;
                p.x = rec[6];
                p.z = rec[7];
                p.y = 0.0f;
                func_00251D88(&w->grid, &p, cell);
                if ((w->tiles->data[func_00251598(w->grid.map, cell) * 4 + 2] & 0x50) == 0x50) {
                    pos[0] = rec[6];
                    pos[2] = rec[7];
                    *ang = func_00143E10(rec[3], rec[4]);
                }
                w->t = -1.0f;
                if (w->index == w->count - 1) {
                finished:
                    w->index = -1;
                    w->state = 2;
                    return 2;
                }
            } else {
                pos[0] = rec[6];
                pos[2] = rec[7];
                *ang = func_00143E10(rec[3], rec[4]);
            }
        }
    }
    if (expired && w->t > -1.0f && func_00143170(w, pos, 0)) {
        w->state = 1;
        return 1;
    }
    w->state = 0;
    return 0;
}
