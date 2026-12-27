#include "common.h"

typedef struct { char unk0[0x10]; short step; char unk12[6]; } StepEntry_2141A0;
typedef struct { char unk0[0x10]; char *table; } StepInfo_2141A0;
typedef struct { char unk0[0x10]; void *sounds; char unk14[0x2B20 - 0x14]; signed char dir; } Menu_2141A0;
extern int D_003279B8[];
extern StepInfo_2141A0 *D_0031BEC4[];
extern Menu_2141A0 D_0032F990;
extern char D_002F3BB0[];
extern void *func_0024DC88(void *, const char *);
extern void func_0024D2C0(void *, int);
extern void func_00214270(signed char);

void func_002141A0(void)
{
    Menu_2141A0 *menu = &D_0032F990;
    short step = ((StepEntry_2141A0 *)(D_0031BEC4[0]->table + D_003279B8[0] * 0x18))->step;
    signed char next;

    if (step == 0) {
        step = *(short *)(D_0031BEC4[0]->table + 0x148);
        step -= *(unsigned short *)(D_0031BEC4[0]->table + 0x130);
    }
    if (step != 0)
        func_0024D2C0(func_0024DC88(menu->sounds, D_002F3BB0), 0);
    next = (menu->dir + step + 4) % 4;
    if (next != menu->dir)
        func_00214270(next);
}
