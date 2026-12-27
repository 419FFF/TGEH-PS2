#include "common.h"

typedef struct { u32 start; u32 end; f32 rate; } AnimFrames;
extern char D_002E72D0[];
AnimFrames *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
void func_001017B0(void *, s32, s32, f32);

void func_00134730(char *p)
{
    AnimFrames *a = func_001C8248(p, D_002E72D0, 0);
    f32 t;
    func_001CE8E0(p + 0x64, 1, a->start, a->end, a->rate, 0.2f);
    t = (f32)(a->end - a->start) / a->rate;
    func_001017B0(p + 0x150, 1, 0, t + 1.0f);
}
