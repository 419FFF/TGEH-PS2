#include "common.h"

extern char D_002E7D60[];
extern s32 D_002D9CFC;
void func_001E85D8(void);
void func_0013E550(s32);
void func_00255200(char *, f32);

void func_00140530(void) {
    func_001E85D8();
    func_0013E550(1);
    func_00255200(D_002E7D60, 1.0f);
    D_002D9CFC = 1;
}
