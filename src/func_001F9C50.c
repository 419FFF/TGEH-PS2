#include "common.h"

extern void func_001CFF60(s32, s32, f32);
extern void func_001D31A8(void *);
extern char D_0032A058[];

void func_001F9C50(void) {
    func_001CFF60(2, 0, 0.0f);
    func_001D31A8(D_0032A058);
    func_001D31A8(D_0032A058 + 0x28);
}
