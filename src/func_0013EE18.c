#include "common.h"

typedef struct { f32 x, y, z; } Vec3_13E;
typedef struct { s32 x, y; } Cell_13E;
typedef struct Grid_13E {
    char pad0[0x68];
    s32 width;
    s32 height;
    char pad70[4];
    f32 cellSize;
    char pad78[0xB0 - 0x78];
    Vec3_13E origin;
    char padBC[0xC4 - 0xBC];
    u8 *flags;
    char padC8[0xF4 - 0xC8];
    s32 numLinks;
    struct Grid_13E **links;
} Grid_13E;
typedef struct {
    char pad0[8];
    Grid_13E *grid;
    char padC[0x110 - 0xC];
    Cell_13E cell;
} Level_13E;
typedef struct {
    char pad0[0x6C];
    Level_13E *level;
    char pad70[0x138 - 0x70];
    s8 anim;
    char pad139[0x144 - 0x139];
    Vec3_13E pos;
    char pad150[0x26C - 0x150];
    s32 follower;
    char pad270[0x72C - 0x270];
    Vec3_13E dir;
    f32 len;
    s32 unk73C;
    Grid_13E *prevGrid;
    s8 prevAnim;
} Actor_13E;

extern s32 func_00143170(Level_13E *, Vec3_13E *, s32);
extern s32 func_00251598(s32, Cell_13E *);
extern void func_00251DE0(Grid_13E *, Vec3_13E *, Cell_13E *);
extern void func_0028BBF8(void *, void *, void *);
extern void func_0028C328(void *, f32);
extern void func_0028BA40(void *, void *);
extern void func_002515B0(s32, s32, Cell_13E *);
extern void func_00251C88(Grid_13E *, Cell_13E *, Vec3_13E *);
extern f32 func_0028BF30(void *);
extern s32 func_00251A30(Grid_13E *, void *, s32);
extern void func_0013E7A0(void *, s32);
extern void func_00142F30(Level_13E *);

static inline f32 absf_13E(f32 x) { return x >= 0.0f ? x : -x; }
static inline void set_13E(Vec3_13E *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

u8 func_0013EE18(void *owner, Actor_13E *actor, Vec3_13E *target) {
    Cell_13E cell;
    Vec3_13E delta;
    Vec3_13E step;
    Grid_13E *grid;
    s32 idx;
    s32 cellStep;
    s32 i;
    s32 tried;

    if (func_00143170(actor->level, &actor->pos, 0)) {
        grid = actor->level->grid;
        if (grid->flags[func_00251598(grid->width, &actor->level->cell)] & 0x40) {
            func_00251DE0(grid, target, &cell);
            idx = func_00251598(grid->width, &cell);
            if (idx < 0 || idx >= grid->width * grid->height || (grid->flags[idx] & 3) != 3) {
                for (i = 0; i < grid->numLinks; i++) {
                    func_00251DE0(grid->links[i], target, &cell);
                    if (cell.x >= 0 && cell.x < grid->links[i]->width && cell.y >= 0 && cell.y < grid->links[i]->height) {
                        grid = grid->links[i];
                        break;
                    }
                }
                if (actor->level->grid != grid) {
                    func_0028BBF8(&delta, &grid->origin, &actor->level->grid->origin);
                    tried = 0;
                    while (1) {
                        if (absf_13E(delta.x) > absf_13E(delta.z)) {
                            if (delta.x > 0.0f) {
                                set_13E(&step, 1.0f, 0.0f, 0.0f);
                                cellStep = 1;
                            } else {
                                set_13E(&step, -1.0f, 0.0f, 0.0f);
                                cellStep = -1;
                            }
                        } else {
                            if (delta.z > 0.0f) {
                                set_13E(&step, 0.0f, 0.0f, 1.0f);
                                cellStep = grid->width;
                            } else {
                                set_13E(&step, 0.0f, 0.0f, -1.0f);
                                cellStep = -grid->width;
                            }
                        }
                        set_13E(target, step.x, step.y, step.z);
                        func_0028C328(target, actor->level->grid->cellSize);
                        func_0028BA40(target, &actor->pos);
                        func_00251DE0(grid, target, &cell);
                        idx = func_00251598(grid->width, &cell);
                        if (!(idx >= 0 && idx < grid->width * grid->height && (grid->flags[idx] & 0x40))) {
                            idx += cellStep;
                        }
                        if (idx >= 0 && idx < grid->width * grid->height && (grid->flags[idx] & 0x40)) {
                            func_002515B0(grid->width, idx, &cell);
                            func_00251C88(grid, &cell, target);
                            func_0028BBF8(&actor->dir, target, &actor->pos);
                            actor->dir.y = 0.0f;
                            actor->len = func_0028BF30(&actor->dir);
                            actor->unk73C = 0;
                            func_0028C328(&actor->dir, 1.0f / actor->len);
                            if (actor->anim != -1) {
                                actor->prevGrid = actor->level->grid;
                                actor->prevAnim = actor->anim;
                                actor->anim = func_00251A30(grid, owner, 1);
                            }
                            if (actor->follower) {
                                func_0013E7A0(owner, actor->follower);
                            }
                            func_00142F30(actor->level);
                            actor->level->grid = grid;
                            return 1;
                        }
                        if (tried) {
                            break;
                        }
                        tried = 1;
                        if (step.x != 0.0f) {
                            delta.x = 0.0f;
                        } else {
                            delta.z = 0.0f;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
