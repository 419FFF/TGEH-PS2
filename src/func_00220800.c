#include "common.h"

void func_002693B0(s32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269400(f32, f32);
void func_0026AB40(char *, ...);
extern s32 D_00327A90;
extern s32 D_00333D90[];
extern f32 D_00333DC8[];
extern s32 D_00333E18[];
extern s32 D_00333CD0[];
extern char D_002F4C88[], D_002F4C90[], D_002F4C98[], D_002F4CA0[], D_002F4CA8[];

void func_00220800(void) {
    s32 i;

    func_002693B0(D_00327A90);
    func_00269448(0, 1, 0, 0);
    func_00269470(4, 5);
    func_002695A8(0.6f);
    func_002695B8(0.6f);
    func_002695D0(1.7f, 1.7f);
    func_00269420(1.0f, 0.5f, 0.5f, 1.0f);
    func_002695A8(0.6f);
    func_002695B8(0.6f);
    func_00269400(25.0f, 400.0f);
    func_0026AB40(D_002F4C88);
    for (i = 0; i < 13; i++) {
        func_00269400(125 + i * 30, 400.0f);
        func_0026AB40(D_002F4C90, D_00333D90[i]);
    }
    func_00269400(25.0f, 420.0f);
    func_0026AB40(D_002F4C98);
    for (i = 0; i < 13; i++) {
        func_00269400(125 + i * 30, 420.0f);
        func_0026AB40(D_002F4C90, (s32)(D_00333DC8[i] * 100.0f));
    }
    func_00269400(25.0f, 440.0f);
    func_0026AB40(D_002F4CA0);
    for (i = 0; i < 6; i++) {
        func_00269400(125 + i * 30, 440.0f);
        func_0026AB40(D_002F4C90, D_00333E18[i]);
    }
    func_00269400(25.0f, 460.0f);
    func_0026AB40(D_002F4CA8);
    for (i = 0; i < 19; i++) {
        func_00269400(125 + i * 20, 460.0f);
        func_0026AB40(D_002F4C90, D_00333CD0[i]);
    }
}
