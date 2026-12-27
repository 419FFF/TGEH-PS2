#include "common.h"

extern char *D_00332534[];
void func_00212E00(void *, s32);
void func_0028DE50(void *, f32);

void func_0021B410(void) {
    char *state = D_00332534[0];
    char *first = state + 0xC0;
    f32 *settings = (f32 *)(state + 0x920);
    char *entry = state + 0x150;
    s32 i;

    func_0028DE50(first, settings[2]);
    func_00212E00(first, *(s32 *)(state + 0xB4));
    for (i = 0; i < 5; i++) {
        func_0028DE50(entry, settings[3]);
        func_00212E00(entry, *(s32 *)(entry - 0xC));
        entry += 0x90;
    }
}
