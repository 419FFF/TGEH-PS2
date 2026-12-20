#include "common.h"

extern int D_002DA048[], D_002DA04C[], D_0030CD28[], D_002DCE94[];
extern void func_00175470(void), func_00175AA8(void), func_00176100(void);
void func_001768C8(void) {
    D_002DA04C[0] = 0;
    D_002DA048[0] = 3;
    D_0030CD28[0] = 0;
}
void func_00176858(int a) {
    switch (a) {
    case 1: D_002DCE94[0] = (int)func_00175AA8; break;
    case 0: D_002DCE94[0] = 0; break;
    case 2: D_002DCE94[0] = (int)func_00176100; break;
    case 3: D_002DCE94[0] = (int)func_00175470; break;
    }
}
