#include "common.h"

extern s32 D_00338E58[];
extern s32 D_00338E80[];
typedef struct { char pad[0x2C]; s32 unk2C; } O24E;
extern O24E *D_00338E60[];
extern char D_002F8B50[];
extern f32 D_002DC7C8[];
extern void func_0024E2F8(void);
extern void func_00256848(s32);
extern void func_0024E280(s32, s32);
extern void func_00250A10(char *);
extern s32 func_0024DBF0(s32);
extern void func_0024D2C0(s32, s32);
extern void func_0024D438(s32);
extern void func_002A69C0(s32, f32);
extern void func_002A6798(s32, s32);

s32 func_0024E710(void)
{
    return D_00338E58[0] != 0;
}

void func_0024E368(void)
{
    u32 i;

    func_0024E2F8();
    for (i = 0; i < 3; i++) {
        if (D_00338E80[i] != 0) {
            func_00256848(D_00338E80[i]);
            D_00338E80[i] = 0;
        }
        if (D_00338E60[i] != 0) {
            func_0024E280(D_00338E60[i]->unk2C, 0);
            D_00338E60[i] = 0;
        }
    }
    func_00250A10(D_002F8B50);
    D_00338E58[0] = 0;
}

void func_0024E060(s32 arg0, s32 arg1)
{
    if (arg0 != 0) {
        if (arg1 != 0) {
            if (func_0024DBF0(arg0) != 0) {
                func_0024D2C0(arg0, 1);
            }
        } else if (func_0024DBF0(arg0) == 0) {
            func_0024D438(arg0);
        }
    }
}

void func_0024E000(s32 *arg0, s32 arg1)
{
    func_002A69C0(arg0[1], D_002DC7C8[0]);
    if (arg1 != 0) {
        func_002A6798(arg0[1], 1);
    } else {
        func_002A6798(arg0[1], 0);
    }
}
