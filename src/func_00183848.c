#include "common.h"

extern float D_002DA300, D_002DA304;
extern char D_002EB838[];
extern void *func_0024DD18(void *);
extern void func_0024D2C0(int, int);
void func_00183848(void)
{
    D_002DA300 += 0.04f;
    if (D_002DA304 < D_002DA300) {
        D_002DA300 -= D_002DA304;
        if (D_002DA304 < D_002DA300) {
            D_002DA300 = D_002DA304;
        }
        func_0024D2C0((int)func_0024DD18(D_002EB838), 0);
    }
}

extern void func_00253FE8(void *obj, int a);
void func_0011E410(char *obj) {
    char *s = *(char **)(obj + 4);
    if (*(u8 *)(s + 0x13) == 5) {
        char *d = *(char **)(s + 0x110);
        if (*(s32 *)(d + 0x88) != 0 && (f32)*(s32 *)(d + 8) == *(f32 *)(obj + 0x20)) {
            func_00253FE8(obj, 0);
        }
    }
}

typedef struct { float unk0; char pad4[0xc]; short unk10; char pad12[6]; } Ent;
typedef struct { char pad0[0x10]; Ent *entries; } Tab;
typedef struct { char pad0[0xb74]; int unkB74; char padB78[0x2e8]; int unkE60; char padE64[0x10]; int unkE74; char padE78[0x2f4]; int unk116C; } State;
extern State D_00328EC0;
extern Tab *D_0031BEC4;
extern int D_003279DC;

void func_001FA4D8(void)
{
    if (D_00328EC0.unk116C != 0) {
        D_00328EC0.unk116C--;
    }
    if (D_00328EC0.unkE60 != 0 && (D_00328EC0.unkB74 == -1 || D_00328EC0.unkB74 == 4)) {
        Ent *e = (Ent *)(D_003279DC * sizeof(Ent) + (int)D_0031BEC4->entries);
        if (e->unk10 != 0 || (e->unk0 != 0.0f && D_00328EC0.unk116C == 0)) {
            func_0024D2C0(D_00328EC0.unkE74, 0);
            D_00328EC0.unkB74 = 0;
            D_00328EC0.unk116C = 10;
        }
    }
}

f32 func_00101730(f32 a, f32 b) {
    b -= a;
    if (a <= a + 0) {}
    return b;
}
