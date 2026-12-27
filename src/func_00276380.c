#include "common.h"

typedef struct { f32 v[4]; } V4_2762;
extern V4_2762 D_00342230[];
extern f32 D_00342A30[];
extern u32 D_00342B30;

void func_00276380(u32 index) {
    u32 i;

    D_00342B30--;
    for (i = index; i < D_00342B30; i++) {
        D_00342230[i].v[0] = D_00342230[i + 1].v[0];
        D_00342230[i].v[1] = D_00342230[i + 1].v[1];
        D_00342230[i].v[2] = D_00342230[i + 1].v[2];
        D_00342230[i].v[3] = D_00342230[i + 1].v[3];
        D_00342A30[i] = D_00342A30[i + 1];
    }
}
