#include "common.h"

extern s32 D_00327A88[];
extern void func_00275280(s32, void *);
extern void func_00275300(s32, void *);
extern void func_0028BB50(f32 *, s32);
extern void func_00274ED8(s32, void *, s32);
typedef struct { f32 x, y, z; } Vec_249768;
void func_00249768(s32 arg0)
{
    f32 mtx[4][4];
    char *obj;
    Vec_249768 *pos;

    func_00275280(arg0, mtx);
    func_00275300(D_00327A88[0], &obj);
    pos = (Vec_249768 *)(obj + 0x30);
    mtx[3][0] = pos->x;
    mtx[3][1] = pos->y;
    mtx[3][2] = pos->z;
    func_0028BB50(mtx[3], arg0 + 0xC0);
    func_00274ED8(arg0, mtx, 0);
}
