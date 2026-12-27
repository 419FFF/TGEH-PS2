#include "common.h"

extern char D_002ED068[];
extern char D_002ED0A8[];
extern char D_002ED0B8[];
f32 *func_001C8248(void *, char *, s32);
void func_002390E0(s32, f32 *, f32 *, f32);
void func_001C67D8(void *a, s32 b)
{
    f32 pos[4];
    f32 col[4];
    f32 *v;
    v = func_001C8248(a, D_002ED0A8, 0);
    pos[0] = v[0]; pos[1] = v[1]; pos[2] = v[2]; pos[3] = v[3];
    v = func_001C8248(a, D_002ED068, 0);
    col[0] = v[0]; col[1] = v[1]; col[2] = v[2]; col[3] = v[3];
    v = func_001C8248(a, D_002ED0B8, 0);
    func_002390E0(b, pos, col, v[0]);
}
