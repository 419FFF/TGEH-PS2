#include "common.h"

typedef struct { f32 m[4][4]; } M1FA6E8 __attribute__((aligned(16)));
typedef struct { char pad0[0x2C]; void *node; } O1FA6E8;
typedef struct {
    O1FA6E8 *obj;
    s32 active;
    s32 unk8;
    f32 x, y, z;
    f32 vx, vy, vz;
    char pad24[0xC];
} Deb1FA6E8;
typedef struct {
    char pad0[0x68];
    f32 floor;
    char pad6C[0x290 - 0x6C];
    Deb1FA6E8 debris[16];
} S1FA6E8;
extern S1FA6E8 D_00328EC0;
extern f32 D_002DAB30;
void func_002756A8(void *, s32);
void func_0028C990(M1FA6E8 *);
void func_0028DF00(M1FA6E8 *, f32, f32, f32);
void func_0028DA20(M1FA6E8 *, f32);
void func_00274ED8(void *, M1FA6E8 *, s32);

void func_001FA6E8(void)
{
    M1FA6E8 m;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (D_00328EC0.debris[i].active) {
            D_00328EC0.debris[i].x += D_00328EC0.debris[i].vx * D_002DAB30;
            D_00328EC0.debris[i].y += D_00328EC0.debris[i].vy * D_002DAB30;
            D_00328EC0.debris[i].z += D_00328EC0.debris[i].vz * D_002DAB30;
            if (D_00328EC0.debris[i].z < D_00328EC0.floor - 1000.0f) {
                D_00328EC0.debris[i].active = 0;
                func_002756A8(D_00328EC0.debris[i].obj->node, 0);
            } else {
                func_0028C990(&m);
                func_0028DF00(&m, 0.0f, 0.0f, 0.0f);
                m.m[3][0] = D_00328EC0.debris[i].x;
                m.m[3][1] = D_00328EC0.debris[i].y;
                m.m[3][2] = D_00328EC0.debris[i].z;
                func_0028DA20(&m, 0.5f);
                func_00274ED8(D_00328EC0.debris[i].obj->node, &m, 0);
            }
        }
    }
}
