#include "common.h"

typedef struct { char pad[0x10]; short state; char pad12[6]; } K1DD;
typedef struct { char pad[0x10]; K1DD *keys; } P1DD;
extern P1DD *D_0031BEC4;
extern int D_00327970;
extern int D_00327974;
extern unsigned int D_00327978;
extern float D_0032797C;
extern float D_002DAB30;
extern int D_00327A3C, D_00327A4C, D_00327A50, D_00327A54, D_00327A64, D_00327A68, D_00327A94;
extern char D_002EED10[], D_002EED28[], D_002EED40[];
void func_0015B260(void);
void func_00168FE0(void);
int func_00169080(void);
void func_001690B0(void);
void func_001C44C8(void);
void func_001DD470(int);
int func_001E9000(void);
void func_0024D2C0(int, int);
int func_0024DD18(char *);

int func_001DD5F0(void)
{
    int up = 0;
    int down = 0;

    if (D_0031BEC4->keys[D_00327A64].state != 0 || D_0031BEC4->keys[D_00327A3C].state == -1) {
        up = 1;
    }
    if (D_0031BEC4->keys[D_00327A68].state != 0 || D_0031BEC4->keys[D_00327A3C].state == 1) {
        down = 1;
    }
    switch (D_00327974) {
    case 0:
        D_00327974 = 1;
        D_00327978 = 1;
        break;
    case 1:
        if (up && D_00327978 > 0) {
            func_0024D2C0(func_0024DD18(D_002EED10), 0);
            D_00327978--;
        }
        if (down && D_00327978 < 1) {
            func_0024D2C0(func_0024DD18(D_002EED10), 0);
            D_00327978++;
        }
        if (D_0031BEC4->keys[D_00327A4C].state != 0 || D_0031BEC4->keys[D_00327A50].state != 0) {
            if (D_00327978 == 0) {
                func_0024D2C0(func_0024DD18(D_002EED28), 0);
                D_00327974 = 2;
                break;
            }
        } else if (D_0031BEC4->keys[D_00327A54].state == 0) {
            break;
        }
        func_0024D2C0(func_0024DD18(D_002EED40), 0);
        func_001C44C8();
        return 0;
    case 2:
        if (D_00327970 == 10) {
            func_001DD470(func_001E9000());
            return 0;
        }
        func_0015B260();
        D_00327974 = 3;
        break;
    case 3:
        func_00168FE0();
        D_00327974 = 4;
        D_0032797C = 0.0f;
        break;
    case 4:
        D_0032797C += D_002DAB30;
        func_001690B0();
        if (func_00169080()) {
            D_00327A94 = D_00327970;
            return 1;
        }
        break;
    }
    return 0;
}
