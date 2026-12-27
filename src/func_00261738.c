#include "common.h"

typedef struct { int x0; void *x4; void *x8; void *xc; void *x10; int x14; } Desc261;
extern int D_002DCC0C[];
extern int D_00339A90[];
extern int D_00339A94[];
extern char D_002F96A8[], D_002F96B0[], D_002F96C0[], D_002F96C8[], D_002F96D0[];
extern void func_002610A8(void), func_00261058(void), func_00261018(void), func_00260DB8(void), func_00260E90(void), func_00260A70(void), func_00260AD8(void), func_00260C08(void), func_00260C78(void), func_00260D40(void);
extern int func_00256640(Desc261 *);
extern void func_00261950(char *, void (*)(void), void (*)(void));
extern int func_002686C0(int, char *, void (*)(void), void (*)(void));
extern void func_00268900(int, char *, void (*)(void));

void func_00261738(void) {
    if (D_002DCC0C[0] == 0) {
        Desc261 desc;
        desc.x4 = func_002610A8;
        desc.x8 = 0;
        desc.xc = func_00261058;
        desc.x10 = func_00261018;
        desc.x14 = 0;
        D_00339A90[0] = func_00256640(&desc);
        func_00261950(D_002F96A8, func_00260DB8, func_00260E90);
        D_00339A94[0] = func_002686C0(0, D_002F96B0, func_00260A70, func_00260AD8);
        func_00268900(D_00339A94[0], D_002F96C0, func_00260C08);
        func_00268900(D_00339A94[0], D_002F96C8, func_00260C78);
        func_00268900(D_00339A94[0], D_002F96D0, func_00260D40);
    }
    D_002DCC0C[0]++;
}
