#include "common.h"

typedef struct { f32 x, y; } V2_159BC8;
extern f32 D_002E9280;
extern f32 func_0028BCB0(void *, void *);
extern void func_00159A38(char *, f32 *);
extern s32 func_00159260(char *, f32 *);

static inline void sort159(s32 *order, s32 n, f32 *dist) {
    s32 i, j;
    for (i = 0; i != n; i++) {
        f32 best = D_002E9280;
        for (j = 0; j != n; j++) {
            f32 d = dist[j];
            if (d < best && -1.0f < d) {
                order[i] = j;
                best = d;
            }
        }
        dist[order[i]] = -1.0f;
    }
}

void func_00159BC8(char *param_1, f32 *param_2) {
    V2_159BC8 a, b, c, e;
    f32 dist[4];
    s32 order[4];
    s32 k;
    f32 r;
    f32 *p;

    if (func_0028BCB0(param_2, param_2 + 2) < 5.0f) {
        func_00159A38(param_1, param_2);
        return;
    }
    *param_1 = 0;
    *(f32 *)(param_1 + 0x24) = r = param_2[8];
    p = param_2 + 4;
    a.x = p[1] * r;
    a.y = -p[0] * r;
    b.x = -a.x;
    b.y = -a.y;
    p = param_2 + 6;
    c.x = p[1] * r;
    c.y = -p[0] * r;
    e.x = -c.x;
    e.y = -c.y;
    p = param_2;
    a.x += p[0];
    a.y += p[1];
    b.x += p[0];
    b.y += p[1];
    c.x += p[2];
    c.y += p[3];
    e.x += p[2];
    e.y += p[3];
    dist[0] = func_0028BCB0(&a, &c);
    dist[1] = func_0028BCB0(&a, &e);
    dist[2] = func_0028BCB0(&b, &c);
    dist[3] = func_0028BCB0(&b, &e);
    sort159(order, 4, dist);
    for (k = 0; k != 4; k++) {
        switch (order[k]) {
        case 0:
            *(f32 *)(param_1 + 0x14) = a.x;
            *(f32 *)(param_1 + 0x18) = a.y;
            *(f32 *)(param_1 + 0x1C) = c.x;
            *(f32 *)(param_1 + 0x20) = c.y;
            break;
        case 1:
            *(f32 *)(param_1 + 0x14) = a.x;
            *(f32 *)(param_1 + 0x18) = a.y;
            *(f32 *)(param_1 + 0x1C) = e.x;
            *(f32 *)(param_1 + 0x20) = e.y;
            break;
        case 2:
            *(f32 *)(param_1 + 0x14) = b.x;
            *(f32 *)(param_1 + 0x18) = b.y;
            *(f32 *)(param_1 + 0x1C) = c.x;
            *(f32 *)(param_1 + 0x20) = c.y;
            break;
        case 3:
            *(f32 *)(param_1 + 0x14) = b.x;
            *(f32 *)(param_1 + 0x18) = b.y;
            *(f32 *)(param_1 + 0x1C) = e.x;
            *(f32 *)(param_1 + 0x20) = e.y;
            break;
        }
        switch (func_00159260(param_1, param_2)) {
        case 0:
            return;
        case 1:
            break;
        case 2:
            param_2[8] *= 0.75f;
            func_00159BC8(param_1, param_2);
            return;
        }
    }
    *(s32 *)(param_1 + 0x4C) = 1;
    func_00159BC8(param_1, param_2);
}
