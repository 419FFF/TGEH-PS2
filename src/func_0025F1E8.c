#include "common.h"

typedef struct {
    f32 pos[3];
    u8 padC[0x14];
    f32 size0;
    f32 size1;
    u8 pad28[8];
    f32 vel[3];
    f32 col[4];
    f32 age;
    f32 life;
    u8 pad54[4];
} Particle25;

typedef struct {
    s32 type;
    f32 accel[3];
    f32 strength;
    f32 local[3];
    s32 placed;
    f32 world[3];
} Force25;

typedef struct {
    u8 pad0[0x14];
    u32 flags;
    f32 dcol[4];
    f32 dsize0;
    f32 dsize1;
    f32 mass;
    Force25 forces[4];
    u8 padF4[8];
    s32 hasFloor;
    f32 floorOffset;
    f32 bounce;
} Desc25;

void func_00275280(s32, f32 *);
void func_0028BA40(f32 *, f32 *);
void func_0028C0A0(f32 *);
void func_0028D510(f32 *, f32 *, f32 *);

static inline f32 abs25(f32 x) {
    return x > 0.0f ? x : -x;
}

static inline f32 largest25(f32 *v) {
    f32 a[3];
    a[0] = abs25(v[0]);
    a[1] = abs25(v[1]);
    a[2] = abs25(v[2]);
    if (a[0] > a[1] && a[0] > a[2]) {
        return 1.0f / a[0];
    }
    if (a[1] > a[0] && a[1] > a[2]) {
        return 1.0f / a[1];
    }
    return 1.0f / a[2];
}

static inline void scale25(f32 *v, f32 k) {
    v[0] *= k;
    v[1] *= k;
    v[2] *= k;
}

static inline f32 floor25(s32 model) {
    f32 mtx[16];
    func_00275280(model, mtx);
    return mtx[13];
}

#define RHI if (p->col[0] > 1.0f) p->col[0] = 1.0f;
#define RLO if (p->col[0] < 0.0f) p->col[0] = 0.0f;
#define GHI if (p->col[1] > 1.0f) p->col[1] = 1.0f;
#define GLO if (p->col[1] < 0.0f) p->col[1] = 0.0f;
#define BHI if (p->col[2] > 1.0f) p->col[2] = 1.0f;
#define BLO if (p->col[2] < 0.0f) p->col[2] = 0.0f;
#define AHI if (p->col[3] > 1.0f) p->col[3] = 1.0f;
#define ALO if (p->col[3] < 0.0f) p->size0 = 0.0f;

s32 func_0025F1E8(Particle25 *p, s32 count, Desc25 *d, s32 model, f32 dt) {
    f32 floorY;
    s32 i, j;
    f32 ax, ay, az;
    u32 points, placed;

    if (count == 0) {
        return 0;
    }
    ax = 0.0f;
    ay = 0.0f;
    az = 0.0f;
    points = 0;
    placed = 0;

    for (j = 0; j < 4; j++) {
        switch (d->forces[j].type) {
        case 1:
            ax += d->forces[j].accel[0] * dt;
            ay += d->forces[j].accel[1] * dt;
            az += d->forces[j].accel[2] * dt;
            break;
        case 2:
        case 3:
            points++;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            placed++;
            break;
        }
    }
    if (d->hasFloor) {
        floorY = floor25(model);
    }
    for (i = count - 1; i >= 0; i--, p++) {
        if (p->size0 == 0.0f) {
            continue;
        }
        if (p->life != 0.0f) {
            p->age += dt;
            if (p->age > p->life) {
                p->size0 = 0.0f;
                continue;
            }
        }
        if (d->flags & 0x20) {
            p->size0 += d->dsize0 * dt;
            p->size1 += d->dsize1 * dt;
            if (p->size0 < 0.0f) {
                p->size0 = 0.0f;
            }
            if (p->size1 < 0.0f) {
                p->size0 = 0.0f;
            }
        }
        if (d->flags & 0x10) {
            p->col[0] += d->dcol[0] * dt;
            p->col[1] += d->dcol[1] * dt;
            p->col[2] += d->dcol[2] * dt;
            p->col[3] += d->dcol[3] * dt;
            switch (d->flags & 0xF) {
            case 0: RLO GLO BLO ALO break;
            case 1: RHI GLO BLO ALO break;
            case 2: RLO GHI BLO ALO break;
            case 3: RHI GHI BLO ALO break;
            case 4: RLO GLO BHI ALO break;
            case 5: RHI GLO BHI ALO break;
            case 6: RLO GHI BHI ALO break;
            case 7: RHI GHI BHI ALO break;
            case 8: RLO GLO BLO AHI break;
            case 9: RHI GLO BLO AHI break;
            case 10: RLO GHI BLO AHI break;
            case 11: RHI GHI BLO AHI break;
            case 12: RLO GLO BHI AHI break;
            case 13: RHI GLO BHI AHI break;
            case 14: RLO GHI BHI AHI break;
            case 15: RHI GHI BHI AHI break;
            }
        }
        p->vel[0] += ax;
        p->vel[1] += ay;
        p->vel[2] += az;
        if (points > 0 || placed > 0) {
            for (j = 0; j < 4; j++) {
                if (d->forces[j].type == 2 || d->forces[j].type == 3) {
                    f32 v[3];
                    f32 k;
                    f32 s;

                    v[0] = d->forces[j].local[0] - p->pos[0];
                    v[1] = d->forces[j].local[1] - p->pos[1];
                    v[2] = d->forces[j].local[2] - p->pos[2];
                    k = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
                    if (k != 0.0f) {
                        s = d->mass * d->forces[j].strength * dt / k;
                        if (d->forces[j].type == 3) {
                            k = largest25(v);
                            scale25(v, k);
                        } else {
                            func_0028C0A0(v);
                        }
                        p->vel[0] += s * v[0];
                        p->vel[1] += s * v[1];
                        p->vel[2] += s * v[2];
                    }
                } else if (d->forces[j].type == 4 || d->forces[j].type == 5 || d->forces[j].type == 6
                           || d->forces[j].type == 7) {
                    f32 v[3];
                    f32 k;
                    f32 s;

                    if (d->forces[j].type == 6 || d->forces[j].type == 7 || !d->forces[j].placed) {
                        f32 m[16];
                        func_00275280(model, m);
                        func_0028D510(d->forces[j].world, d->forces[j].local, m);
                        func_0028BA40(d->forces[j].world, &m[12]);
                        d->forces[j].placed = 1;
                    }
                    v[0] = d->forces[j].world[0] - p->pos[0];
                    v[1] = d->forces[j].world[1] - p->pos[1];
                    v[2] = d->forces[j].world[2] - p->pos[2];
                    k = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
                    if (k != 0.0f) {
                        s = d->mass * d->forces[j].strength * dt / k;
                        if (d->forces[j].type == 5 || d->forces[j].type == 7) {
                            k = largest25(v);
                            scale25(v, k);
                        } else {
                            func_0028C0A0(v);
                        }
                        p->vel[0] += s * v[0];
                        p->vel[1] += s * v[1];
                        p->vel[2] += s * v[2];
                    }
                }
            }
        }
        if (d->hasFloor && p->pos[1] < d->floorOffset + floorY && p->vel[1] < 0.0f) {
            p->vel[0] *= d->bounce;
            p->vel[1] = -p->vel[1] * d->bounce;
            p->vel[2] *= d->bounce;
        }
        p->pos[0] += p->vel[0] * dt;
        p->pos[1] += p->vel[1] * dt;
        p->pos[2] += p->vel[2] * dt;
    }
    return 0;
}
