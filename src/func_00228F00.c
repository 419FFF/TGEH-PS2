#include "common.h"

char *func_001C8738(char *);
void func_001E8778(void);
void func_001D2960(f32);
s32 func_0013E560(void);
void func_00227208(void);
extern char D_002F5230[];
extern f32 D_003364DC;
extern f32 D_002DAB30;

void func_00228F00(void) {
    char *p = func_001C8738(D_002F5230);

    if (*(s32 *)(*(char **)(p + 0x110) + 0x40) == 1) {
        D_003364DC += D_002DAB30;
    }
    if (D_003364DC >= 150.0f) {
        D_003364DC = 150.0f;
        func_001E8778();
    }
    func_001D2960(D_003364DC / 150.0f * 100.0f);
    if (func_0013E560()) {
        func_001E8778();
    }
    func_00227208();
}
