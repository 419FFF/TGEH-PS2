#include "common.h"

extern void func_002ABC08(int, int);
extern int func_002ABC80(int, float);
extern int D_0033AA60;
static inline int take262A00(u8 *p) {
    if (p[0x18] != 2) {
        return 0;
    }
    (*(u16 *)(p + 0x2a))++;
    return *(int *)(p + 0x24);
}
int func_00262A00(u8 *obj, int wait) {
    if (wait) {
        while (obj[0x18] == 1) {
            func_002ABC80(D_0033AA60, -1.0f);
        }
        func_002ABC08(D_0033AA60, 1);
    }
    return take262A00(obj);
}
