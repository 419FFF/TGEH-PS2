#include "common.h"

typedef struct { f32 x, y, z; } V3_1FA888;
typedef struct { char pad[0x2C]; s32 model; } Obj1FA888;
typedef struct { Obj1FA888 *obj; s32 active; s32 pad8; V3_1FA888 pos; V3_1FA888 speed; f32 scale; s32 pad28; f32 lim; } Shot1FA888;
typedef struct { char pad0[0x60]; V3_1FA888 ship; char pad6C[0x590 - 0x6C]; Shot1FA888 shots[16]; char pad890[0xE8C - 0x890]; s32 sfx; } Fly1FA888;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx1FA888;
extern Fly1FA888 D_00328EC0;
extern f32 D_002DAB30;
extern void func_0028C990(Mtx1FA888 *);
extern void func_0028DF00(Mtx1FA888 *, f32, f32, f32);
extern void func_0028DA20(Mtx1FA888 *, f32);
extern void func_00274ED8(s32, Mtx1FA888 *, s32);
extern void func_0024D2C0(s32, s32);
extern void func_001F9EA8(V3_1FA888 *, f32);
extern void func_002756A8(s32, s32);
extern void func_001FA598(void);

void func_001FA888(void) {
    Mtx1FA888 mtx;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (D_00328EC0.shots[i].active) {
            D_00328EC0.shots[i].pos.x += D_00328EC0.shots[i].speed.x * D_002DAB30;
            D_00328EC0.shots[i].pos.y += D_00328EC0.shots[i].speed.y * D_002DAB30;
            D_00328EC0.shots[i].pos.z += D_00328EC0.shots[i].speed.z * D_002DAB30;
            func_0028C990(&mtx);
            func_0028DF00(&mtx, 0.0f, 3.14159274f, 0.0f);
            func_0028DA20(&mtx, 1.5f);
            mtx.m[3][0] = D_00328EC0.shots[i].pos.x;
            mtx.m[3][1] = D_00328EC0.shots[i].pos.y;
            mtx.m[3][2] = D_00328EC0.shots[i].pos.z;
            func_00274ED8(D_00328EC0.shots[i].obj->model, &mtx, 0);
            if (D_00328EC0.shots[i].pos.z < D_00328EC0.ship.z + D_00328EC0.shots[i].lim) {
                func_0024D2C0(D_00328EC0.sfx, 0);
                func_001F9EA8(&D_00328EC0.shots[i].pos, 1000.0f);
                D_00328EC0.shots[i].active = 0;
                func_002756A8(D_00328EC0.shots[i].obj->model, 0);
                if (__builtin_fabsf(D_00328EC0.shots[i].pos.x - D_00328EC0.ship.x) < 400.0f &&
                    __builtin_fabsf(D_00328EC0.shots[i].pos.y - D_00328EC0.ship.y) < 400.0f) {
                    func_001FA598();
                }
            }
        }
    }
}
