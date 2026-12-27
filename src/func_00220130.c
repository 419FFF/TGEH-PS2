#include "common.h"

typedef struct { char pad0[0x2A]; u16 count; } Model201;
typedef struct { char pad0[0xE0]; Model201 *model; } Obj201;
typedef struct { char pad0[8]; s32 unk8, unkC; } Sub201;
typedef struct { char pad0[8]; Sub201 *sub; } Res201;
extern Obj201 *D_00333D20[];
extern s32 D_00333D58[];
extern u32 D_00333D90[];
extern f32 D_00333DC8[];
extern void *D_00333E00[];
extern s32 D_00333E18[];
extern f32 D_00333E30[];
extern s32 D_00320058;
extern char D_002F4C70[];
void func_0021F718(s32, s32);
void func_0021F8D0(s32);
void func_002200D0(void);
void func_00240510(s32, char *);
void func_00257448(s32, f32);
Res201 *func_00262A00(Model201 *, s32);
void func_00274ED8(void *, f32 (*)[4], s32);
void func_0028BA40(f32 *, void *);
void func_0028BB50(f32 *, void *);
void func_0028C990(f32 (*)[4]);
void func_0028D020(f32 (*)[4], f32 (*)[4]);
void func_0028DF00(f32 (*)[4], f32, f32, f32);

void func_00220130(void)
{
    f32 world[4][4];
    f32 rot[4][4];
    u32 i;

    for (i = 0; i < 13; i++) {
        Obj201 *obj = D_00333D20[i];
        Res201 *res = func_00262A00(obj->model, 0);
        if (res != 0) {
            res->sub->unk8 = 0;
            res->sub->unkC = 0;
            obj->model->count--;
        }
    }
    for (i = 0; i < 6; i++) {
        if (D_00333E18[i] == 2) {
            D_00333E30[i] -= 0.015f;
            if (D_00333E30[i] < -0.15707964f) {
                D_00333E30[i] = -0.15707964f;
                D_00333E18[i] = 0;
                func_0021F8D0(i);
            }
        } else if (D_00333E18[i] == 3) {
            D_00333E30[i] += 0.015f;
            if (D_00333E30[i] > 0.15707964f) {
                D_00333E30[i] = 0.15707964f;
                D_00333E18[i] = 1;
                func_0021F8D0(i);
            }
        }
        func_0028C990(rot);
        func_0028DF00(rot, D_00333E30[i], 0.0f, 0.0f);
        func_0028C990(world);
        func_0028BB50(world[3], D_00333E00[i]);
        func_0028D020(world, rot);
        func_0028BA40(world[3], D_00333E00[i]);
        func_00274ED8(D_00333E00[i], world, 0);
    }
    func_0028C990(world);
    for (i = 0; i < 13; i++) {
        Obj201 *obj = D_00333D20[i];
        if (func_00262A00(obj->model, 0) != 0) {
            switch (D_00333D90[i]) {
            case 0:
                D_00333DC8[i] = 0.0f;
                break;
            case 1:
                D_00333DC8[i] += 0.005f;
                if (D_00333DC8[i] > 0.48f) {
                    D_00333D90[i] = 2;
                    D_00333DC8[i] = 0.5f;
                    if (i == 0) {
                        func_0021F718(0, 1);
                        func_0021F8D0(3);
                    }
                    if (i == 1) {
                        func_0021F718(2, 1);
                        func_0021F8D0(5);
                    }
                    if (i == 2) {
                        func_0021F718(1, 1);
                        func_0021F8D0(4);
                    }
                    if (i == 3) {
                        func_0021F718(0xD, 1);
                    }
                    if (i == 4) {
                        func_0021F718(0xE, 1);
                    }
                    if (i == 5) {
                        func_0021F718(0xF, 1);
                    }
                    if (i == 6) {
                        func_0021F718(0x10, 1);
                    }
                    if (i == 7) {
                        func_0021F718(0x11, 1);
                    }
                    if (i == 8) {
                        func_0021F718(0x12, 1);
                    }
                    if (i == 9) {
                        func_0021F718(5, 1);
                        func_0021F718(8, 1);
                        func_0021F718(9, 0);
                        func_0021F718(0xA, 1);
                        func_0021F8D0(0);
                        func_0021F8D0(1);
                        func_00240510(D_00320058, D_002F4C70);
                    }
                    if (i == 0xB) {
                        func_0021F718(3, 1);
                        func_0021F718(6, 1);
                        func_0021F718(0xA, 0);
                        func_0021F718(0xB, 1);
                        func_0021F8D0(1);
                        func_0021F8D0(2);
                        func_00240510(D_00320058, D_002F4C70);
                    }
                    if (i == 0xA) {
                        func_0021F718(4, 1);
                        func_0021F718(7, 1);
                        func_0021F718(0xB, 0);
                        func_0021F8D0(2);
                        func_00240510(D_00320058, D_002F4C70);
                    }
                    if (i == 0xC) {
                        func_0021F718(0xC, 1);
                    }
                }
                break;
            case 2:
                D_00333DC8[i] = 0.5f;
                break;
            case 3:
                D_00333DC8[i] += 0.005f;
                if (D_00333DC8[i] > 0.98f) {
                    D_00333D90[i] = 0;
                    D_00333DC8[i] = 0.0f;
                    if (i == 0) {
                        func_0021F718(0, 0);
                        func_0021F8D0(3);
                    }
                    if (i == 1) {
                        func_0021F718(2, 0);
                        func_0021F8D0(5);
                    }
                    if (i == 2) {
                        func_0021F718(1, 0);
                        func_0021F8D0(4);
                    }
                    if (i == 3) {
                        func_0021F718(0xD, 0);
                    }
                    if (i == 4) {
                        func_0021F718(0xE, 0);
                    }
                    if (i == 5) {
                        func_0021F718(0xF, 0);
                    }
                    if (i == 6) {
                        func_0021F718(0x10, 0);
                    }
                    if (i == 7) {
                        func_0021F718(0x11, 0);
                    }
                    if (i == 8) {
                        func_0021F718(0x12, 0);
                    }
                    if (i == 9) {
                        func_0021F718(5, 0);
                        func_0021F718(8, 0);
                    }
                    if (i == 0xA) {
                        func_0021F718(4, 0);
                        func_0021F718(7, 0);
                    }
                    if (i == 0xB) {
                        func_0021F718(3, 0);
                        func_0021F718(6, 0);
                    }
                    if (i == 0xC) {
                        func_0021F718(0xC, 0);
                    }
                }
                break;
            }
            world[2][0] = 0.0f;
            world[2][1] = 0.0f;
            func_00257448(D_00333D58[i], (1.0f - D_00333DC8[i]) * 100.0f);
            obj->model->count--;
        }
    }
    func_002200D0();
}
