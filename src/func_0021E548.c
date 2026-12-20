#include "common.h"

/* identical to func_00176AC0 (matched), with its names changed by decompdecomp */
extern int D_0030CD00[], D_0030CD04[], D_0030CD14[], D_002DA048[], D_002DA04C[], D_0030CD28[], D_002DCE94[];
extern void func_00274058(int);
extern void func_00175470(void), func_00175AA8(void), func_00176100(void);
void func_0021E548(void) { char buf[0xB0]; }
void func_00176A60(void) {
    if (D_0030CD00[0] != 0) {
        func_00274058(D_0030CD14[0]);
        func_00274058(D_0030CD04[0]);
    }
    D_0030CD14[0] = 0;
    D_0030CD04[0] = 0;
    D_0030CD00[0] = 0;
}
void func_001768C8(void) {
    D_002DA048[0] = 3;
    D_002DA04C[0] = 0;
    D_0030CD28[0] = 0;
}
void func_00176858(int a) {
    switch (a) {
    case 0: D_002DCE94[0] = 0; return;
    case 1: D_002DCE94[0] = (int)func_00175AA8; return;
    case 2: D_002DCE94[0] = (int)func_00176100; return;
    case 3: D_002DCE94[0] = (int)func_00175470; return;
    }
}
