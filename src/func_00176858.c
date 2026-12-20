#include "common.h"

extern int D_002DCE94[];
extern void func_00175470(void), func_00175AA8(void), func_00176100(void);
void func_00176858(unsigned a) {
    switch (a) {
    case 0: D_002DCE94[0] = 0; return;
    case 1: D_002DCE94[0] = (int)func_00175AA8; return;
    case 2: D_002DCE94[0] = (int)func_00176100; return;
    case 3: D_002DCE94[0] = (int)func_00175470; return;
    }
}
