#include "common.h"

extern char D_0032F990[];
extern char *D_0031BEC4[];
extern int D_003279BC[];
extern char D_002F3E08[];
extern char D_002F3E10[];
int func_0024DC88(int, char *);
void func_0024D2C0(int, int);

void func_00214398(void) {
    char *base = D_0032F990;
    short step;

    if (*(signed char *)(base + 0x2B20) >= 3) return;
    step = *(short *)(*(char **)(D_0031BEC4[0] + 0x10) + D_003279BC[0] * 0x18 + 0x10);
    if (step == 0) {
        step = *(short *)(*(char **)(D_0031BEC4[0] + 0x10) + 0x100);
        step -= *(unsigned short *)(*(char **)(D_0031BEC4[0] + 0x10) + 0x118);
    }
    if (step > 0) func_0024D2C0(func_0024DC88(*(int *)(base + 0x10), D_002F3E08), 0);
    if (step < 0) func_0024D2C0(func_0024DC88(*(int *)(base + 0x10), D_002F3E10), 0);
    {
        signed char *digits = (signed char *)(base + 0x2E0);
        signed char *cur = (signed char *)(base + 0x2B20);
        digits[*cur] = (digits[*cur] + step + 10) % 10;
    }
}
