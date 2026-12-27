#include "common.h"

typedef struct { u8 pad[0x18]; u16 start; u16 end; f32 speed; } AnimDef_00141258;
extern f32 func_001CE968(void *);
extern void func_001CE8E0(void *, s32, u16, u16, f32, f32);
extern void func_001CE9A0(void *, f32);
extern void func_001CE918(void *);

void func_00141258(u8 *arg0, s32 arg1) {
    if (arg1) {
        void *anim = arg0 + 0x64;
        f32 time = func_001CE968(anim);
        AnimDef_00141258 *def = **(AnimDef_00141258 ***)(*(u8 **)(arg0 + 0x84) + 0x10);
        func_001CE8E0(anim, 1, def->start, def->end, def->speed, 0.0f);
        func_001CE9A0(anim, time);
    } else {
        func_001CE918(arg0 + 0x64);
    }
}
