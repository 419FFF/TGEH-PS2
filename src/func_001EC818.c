#include "common.h"

s32 func_001C8008(const char *);
s32 func_00240510(s32, const char *);
void func_001E9F00(void);
void func_0013E550(s32);
void func_0016DBE8(void);
void func_0026E310(s32);
void func_00249870(s32);
void func_001EC818(void) {
    s32 *p = D_00327E20;
    s32 v;
    v = func_001C8008("totemwakko.laserhitsmetalemitter");
    func_00240510(v, "SteamOff");
    v = func_001C8008("totemdot.dotflameemitter");
    func_00240510(v, "SteamOff");
    v = func_001C8008("totemdot.flamehitswoodemitter");
    func_00240510(v, "SteamOff");
    func_001E9F00();
    func_0013E550(0);
    func_0016DBE8();
    func_0026E310(*p);
    func_00249870(0);
}
