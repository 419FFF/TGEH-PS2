#include "common.h"

typedef struct { u32 count; s32 unk4; s32 loop; } Path_1451E8;
typedef struct { f32 x, y, z, w; } V_1451E8;
extern f32 D_002DAB30;
extern void func_00275860(Path_1451E8 *, V_1451E8 *, V_1451E8 *, f32);
extern f32 func_0028BF30(V_1451E8 *);
extern void func_0028C3A8(V_1451E8 *, V_1451E8 *, f32);

void func_001451E8(Path_1451E8 *path, f32 *t, f32 *pos, V_1451E8 *dir, f32 speed)
{
    V_1451E8 tan;
    V_1451E8 p;
    f32 len;

    func_00275860(path, &p, &tan, *t);
    len = func_0028BF30(&tan);
    if (dir != 0) {
        if (speed < 0.0f) {
            func_0028C3A8(dir, &tan, -1.0f / len);
        } else {
            func_0028C3A8(dir, &tan, 1.0f / len);
        }
    }
    pos[0] = p.x;
    pos[1] = p.y;
    pos[2] = p.z;
    *t += D_002DAB30 * speed / len;
    if (path->loop) {
        if (*t >= (f32)path->count) {
            *t -= (f32)path->count;
        }
    }
}
