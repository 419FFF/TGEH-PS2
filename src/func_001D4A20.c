#include "common.h"

extern int D_002DACCC, D_00326B40, D_00326B44, D_00327A4C, D_00327A50, D_00327A5C, D_00327A60, D_00327AAC;
extern unsigned int D_00326DB4;
extern char D_002ED8C0[], D_002ED8D8[], D_002ED8E0[];
void func_00168A20(int, int, int);
void func_00174DF0(void);
int func_00174E08(void);
int func_00174E20(void);
void func_00174E60(void);
void func_001766E8(void);
int func_00178878(void);
int func_001D3CA0(void);
int func_001D3D30(int);
int func_001D3D58(void);
int func_001D3D88(void);
int func_001D3DB8(int);
int func_001D3E58(void);
int func_001D3EA8(void);
int func_001D3EF8(void);
void func_001D3F20(void);
void func_001D3F90(void);
void func_001D4698(int);
int func_001E1608(char *);
void func_00250D30(void);
void func_00250D38(void);
void func_00288690(char *, char *);
void func_00288700(char *);

void func_001D4A20(void)
{
    int a, b;

    if (func_00174E08() == 1) {
        func_001D4698(D_00326B44);
    } else if (!func_00174E20()) {
        if (D_00326B44 != D_00326B40) {
            switch (D_00326B44) {
            case 10:
            case 12:
            case 13:
            case 14:
            case 16:
                func_001D4698(D_00326B44);
                break;
            default:
                func_00174DF0();
                break;
            }
        }
    }
    func_00174E60();
    func_001766E8();
    switch (D_00326B40) {
    case 0:
        if (func_001D3CA0() == 1 || func_001D3DB8(0x4E2) == 1)
            D_00326B44 = 1;
        break;
    case 3:
        if (func_001D3DB8(0x4E2) == 1)
            D_00326B44 = 4;
        break;
    case 4:
        if (func_001D3D30(D_00327A60) == 1 || func_001D3D88() == 1) {
            func_001D3F20();
        } else if (func_001D3D30(D_00327A5C) == 1 || func_001D3D58() == 1) {
            func_001D3F90();
        } else if (func_001D3D30(D_00327A4C) == 1) {
            switch (D_00326DB4) {
            case 0:
                D_002DACCC = 0;
                break;
            case 1:
                D_002DACCC = 1;
                break;
            case 2:
                D_002DACCC = 2;
                break;
            case 3:
                D_002DACCC = 3;
                break;
            case 4:
                D_002DACCC = 4;
                break;
            }
            D_00326B44 = 0xB;
        }
        break;
    case 11:
        func_00250D30();
        func_00288690(D_002ED8C0, D_002ED8D8);
        D_00327AAC = func_001E1608(D_002ED8E0);
        func_00288700(D_002ED8D8);
        func_00250D38();
        D_00326B44 = D_00326B40 = 0xA;
        break;
    case 10: {
        int r = func_00178878();
        if (r == 0xB || r == 3)
            D_00326B44 = 5;
        break;
    }
    case 12:
    case 17:
        if (func_001D3EF8() == 1)
            D_00326B44 = 5;
        break;
    case 13:
        if (func_001D3EF8() == 1)
            D_00326B44 = 5;
        break;
    case 14:
        if (func_001D3EF8() == 1)
            D_00326B44 = 5;
        break;
    case 16:
        if (func_001D3EF8() == 1)
            D_00326B44 = 5;
        break;
    case 6:
        if (func_001D3D30(D_00327A50) == 1)
            D_00326B44 = 9;
        else if (func_001D3DB8(0x1D4C) == 1)
            D_00326B44 = 7;
        break;
    case 7:
        if (func_001D3CA0() == 1)
            D_00326B44 = 6;
        break;
    }
    a = func_001D3EF8();
    b = func_001D3E58();
    func_00168A20(a, b, func_001D3EA8());
}
