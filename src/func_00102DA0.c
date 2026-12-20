#include "common.h"

void func_00145D90(void);
void func_00251488(void);
void func_002C5700(void *, int, int);
void func_00102B58(char *p, int next);
extern int D_002DABB0[];
extern char D_002FDCF8[];
extern int D_0031C1D8[];

void func_00102DA0(void) {
    int i = 1;
    int *s;
    int *base;
    func_002C5700(D_002FDCF8, 0, 0x28);
    if (D_002DABB0[0] != 1) {
        base = D_0031C1D8;
        s = base + 1;
        do {
            if (*s) func_00102B58((char *)*s, 0);
            i++;
            s++;
        } while (i != D_002DABB0[0]);
    }
    func_00145D90();
    func_00251488();
}
