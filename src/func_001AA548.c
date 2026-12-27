#include "common.h"

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx1AA;
typedef struct { int obj; int anim; int shown; int pad; } S1AA;
typedef struct { char p0[0x2C]; int f2C; char p30[0x68]; int f98; } P1AA;
extern S1AA D_00310C38;
extern S1AA D_00310C48;
extern int D_0031BEB8, D_0031BEBC, D_0031BEC0;
extern int D_0031BF64;
extern char D_002EC620[];
#define PL ((P1AA *)D_0031BEB4.unk0)
int func_00259C20();
void func_00259CD8(), func_00260138(), func_00260930(), func_00274298(), func_00274660(), func_002750E0(), func_0028C990();

void func_001AA548(int mode, float height)
{
    Mtx1AA m;
    int bone;

    switch (mode) {
    case 0:
        if (!D_00310C38.shown) {
            func_00274298(D_0031BF64, D_00310C38.obj);
            func_00274660(PL->f2C, D_00310C38.obj, 8);
            func_0028C990(&m);
            m.m[3][1] = height;
            func_002750E0(D_00310C38.obj, &m);
            func_00260930(D_00310C38.anim, 1);
            func_00260138(D_00310C38.anim);
            D_00310C38.shown = 1;
        }
        break;
    case 1:
        if (!D_00310C38.shown) {
            func_00274298(D_0031BF64, D_00310C38.obj);
            func_00274660(PL->f2C, D_00310C38.obj, 8);
            func_0028C990(&m);
            m.m[3][1] = height;
            func_002750E0(D_00310C38.obj, &m);
            func_00260930(D_00310C38.anim, 0);
            func_00260138(D_00310C38.anim);
            D_00310C38.shown = 1;
        }
        break;
    case 2:
        if (!D_00310C48.shown) {
            func_00274660(PL->f2C, D_00310C48.obj, 8);
            bone = func_00259C20(PL->f98, D_002EC620);
            func_00259CD8(PL->f98, bone, &m);
            if (D_0031BEB4.unk0 == D_0031BEBC)
                m.m[3][1] += 50.0f;
            else if (D_0031BEB4.unk0 == D_0031BEB8)
                m.m[3][1] += 35.0f;
            else if (D_0031BEB4.unk0 == D_0031BEC0)
                m.m[3][1] += 15.0f;
            func_002750E0(D_00310C48.obj, &m);
            func_00260138(D_00310C48.anim);
            D_00310C48.shown = 1;
        }
        break;
    }
}
