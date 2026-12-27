#include "common.h"

void func_001CFF60(s32, s32, f32);
void func_001D33B0(char *);
extern char *D_00332534;

void func_0021B500(void) {
    char *obj = D_00332534;
    func_001CFF60(0x3A, 0, 0.0f);
    func_001D33B0(obj + 0x9FC);
}
