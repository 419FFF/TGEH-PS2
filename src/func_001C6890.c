#include "common.h"

extern char D_002ED0A8[];
extern char D_002ED0C8[];
extern char D_002ED068[];
extern f32 *func_001C8248(void *, char *, s32);
extern void func_00193918(f32 *, f32 *, f32 *);

void func_001C6890(void *p) {
    f32 size[4];
    f32 pos[4];
    f32 colour[4];
    f32 *x;

    x = func_001C8248(p, D_002ED0A8, 0);
    pos[0] = x[0];
    pos[1] = x[1];
    pos[2] = x[2];
    pos[3] = x[3];
    x = func_001C8248(p, D_002ED0C8, 0);
    size[0] = x[0];
    size[1] = x[1];
    size[2] = x[2];
    size[3] = x[3];
    x = func_001C8248(p, D_002ED068, 0);
    colour[0] = x[0];
    colour[1] = x[1];
    colour[2] = x[2];
    colour[3] = x[3];
    func_00193918(pos, size, colour);
}
