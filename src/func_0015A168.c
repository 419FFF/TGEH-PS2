#include "common.h"

extern s32 D_00301888[], D_00301890[], D_00301894[], D_00301898[], D_0030189C[], D_002DAC30[];
extern char D_002E9290[], D_002E92A8[], D_002E92C8[];
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);

static inline void make_0015A168(s32 tex, s32 *spr) {
    *spr = func_00262A00(tex, 0);
}

void func_0015A168(void) {
    D_00301888[0] = 0;
    func_00250D30();
    D_00301890[0] = func_00261D40(D_002E9290, 0);
    make_0015A168(D_00301890[0], &D_00301894[0]);
    D_00301898[0] = 0;
    if (D_002DAC30[0] == 0) {
        D_002DAC30[0] = func_00261D40(D_002E92A8, 0);
    }
    D_00301898[0] = func_00261D40(D_002E92C8, 0);
    make_0015A168(D_00301898[0], &D_0030189C[0]);
    func_00250D38();
}
