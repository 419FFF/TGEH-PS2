#include "common.h"

extern char D_002E9F90[], D_002E9F98[], D_002E9FA0[], D_002E9FA8[], D_002E9FB8[], D_002E9FC8[], D_002E9FD8[], D_002E9FE8[];
s32 func_00167E70(void);
s32 func_00167E90(void);
void func_00176858(s32);
char *func_001E1720(char *);
void func_002693B0(void *);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(char *);
f32 func_0026ABA0(char *);
void func_00283618(void);

void func_00167EA0(u8 *player, f32 y)
{
    char *t1, *t2, *t3, *t4, *t6, *t7, *t8;

    func_002693B0(player);
    func_00269448(1, 1, 1, 0);
    func_00269470(4, 5);
    func_002695A8(256.0f / *(u16 *)(player + 0x258A));
    func_002695B8(256.0f / *(u16 *)(player + 0x258A));
    func_002695D0(2.5f, 2.5f);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    t1 = func_001E1720(D_002E9F90);
    t2 = func_001E1720(D_002E9F98);
    t3 = func_001E1720(D_002E9FA0);
    t4 = func_001E1720(D_002E9FA8);
    func_001E1720(D_002E9FB8);
    t6 = func_001E1720(D_002E9FC8);
    t7 = func_001E1720(D_002E9FD8);
    t8 = func_001E1720(D_002E9FE8);
    switch (func_00167E70()) {
    case 3:
        func_00269400(320.0f, y);
        func_00176858(1);
        func_0026AB40(t1);
        break;
    case 4:
        func_00269400(320.0f - func_0026ABA0(t1) * 0.5f, y);
        if (func_00167E90() == 3) func_00176858(1); else func_00176858(0);
        func_0026AB40(t1);
        func_00269400(func_0026ABA0(t8) * 0.5f + 320.0f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 5:
        func_00269400(320.0f - func_0026ABA0(t4) / 1.5f, y);
        if (func_00167E90() == 4) func_00176858(1); else func_00176858(0);
        func_0026AB40(t4);
        func_00269400(func_0026ABA0(t8) / 1.5f + 320.0f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 1:
        func_00269400(320.0f - func_0026ABA0(t2) / 1.5f, y);
        if (func_00167E90() == 1) func_00176858(1); else func_00176858(0);
        func_0026AB40(t2);
        func_00269400(func_0026ABA0(t3) / 1.5f + 320.0f, y);
        if (func_00167E90() == 2) func_00176858(1); else func_00176858(0);
        func_0026AB40(t3);
        break;
    case 2:
        func_00269400(320.0f - func_0026ABA0(t2) * 0.5f - func_0026ABA0(t3) * 0.5f, y);
        if (func_00167E90() == 1) func_00176858(1); else func_00176858(0);
        func_0026AB40(t2);
        func_00269400(320.0f, y);
        if (func_00167E90() == 2) func_00176858(1); else func_00176858(0);
        func_0026AB40(t3);
        func_00269400(func_0026ABA0(t8) * 0.5f + 320.0f + func_0026ABA0(t3) * 0.5f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 9:
        func_00269400(320.0f - func_0026ABA0(t1) * 0.5f - func_0026ABA0(t7) * 0.5f, y);
        if (func_00167E90() == 3) func_00176858(1); else func_00176858(0);
        func_0026AB40(t1);
        func_00269400(320.0f, y);
        if (func_00167E90() == 5) func_00176858(1); else func_00176858(0);
        func_0026AB40(t7);
        func_00269400(func_0026ABA0(t8) * 0.5f + 320.0f + func_0026ABA0(t7) * 0.5f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 6:
        func_00269400(320.0f - func_0026ABA0(t6) / 1.5f - func_0026ABA0(t4), y);
        if (func_00167E90() == 8) func_00176858(1); else func_00176858(0);
        func_0026AB40(t6);
        func_00269400(320.0f, y);
        if (func_00167E90() == 4) func_00176858(1); else func_00176858(0);
        func_0026AB40(t4);
        func_00269400(func_0026ABA0(t4) + 320.0f + func_0026ABA0(t8) / 1.5f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 8:
        func_00269400(320.0f - func_0026ABA0(t1) * 0.5f - func_0026ABA0(t7), y);
        if (func_00167E90() == 3) func_00176858(1); else func_00176858(0);
        func_0026AB40(t1);
        func_00269400(320.0f - func_0026ABA0(t7) * 0.5f, y);
        if (func_00167E90() == 5) func_00176858(1); else func_00176858(0);
        func_0026AB40(t7);
        func_00269400(func_0026ABA0(t4) * 0.5f + 320.0f, y);
        if (func_00167E90() == 4) func_00176858(1); else func_00176858(0);
        func_0026AB40(t4);
        func_00269400(func_0026ABA0(t4) + 320.0f + func_0026ABA0(t8) * 0.5f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        break;
    case 7:
        func_00269400(320.0f - func_0026ABA0(t1) * 0.5f - func_0026ABA0(t8), y);
        if (func_00167E90() == 3) func_00176858(1); else func_00176858(0);
        func_0026AB40(t1);
        func_00269400(320.0f - func_0026ABA0(t8) * 0.5f, y);
        if (func_00167E90() == 7) func_00176858(1); else func_00176858(0);
        func_0026AB40(t8);
        func_00269400(func_0026ABA0(t7) * 0.5f + 320.0f, y);
        if (func_00167E90() == 5) func_00176858(1); else func_00176858(0);
        func_0026AB40(t7);
        func_00269400(func_0026ABA0(t7) + 320.0f + func_0026ABA0(t4) * 0.5f, y);
        if (func_00167E90() == 4) func_00176858(1); else func_00176858(0);
        func_0026AB40(t4);
        break;
    }
    func_00283618();
    func_00176858(0);
}
