#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef int Quad __attribute__((mode(TI)));
typedef union { Quad q[4]; f32 m[4][4]; } Mtx;
extern void func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, Mtx *);
extern void func_00275280(void *, Mtx *);
extern void func_0028D020(Mtx *, Mtx *);
extern void func_0028C4B8(V3 *, V3 *, V3 *);
extern f32 func_0028AFE8(f32);
extern f32 sqrtf(f32);
extern s32 D_002DC128;
extern s32 D_002DC12C;
extern char D_002F5308[];
extern V4 D_00336830[];
static inline void vset(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void func_00225258(u8 *obj, u8 *target_obj) {
    Mtx world;
    Mtx target;
    Mtx from;
    Mtx to;
    V3 delta;
    V3 end;
    V3 up;
    V3 side;
    f32 len;
    s32 i;

    func_00259C20(*(void **)(*(u8 **)(*(u8 **)(obj + 0xCF0) + 0x18) + 0x34), D_002F5308);
    func_00259CD8(*(void **)(*(u8 **)(*(u8 **)(obj + 0xCF0) + 0x18) + 0x34), *(s32 *)(obj + 0xED4), (Mtx *)(obj + 0xE50));
    from = *(Mtx *)(obj + 0xE50);
    to = *(Mtx *)(obj + 0xE90);
    func_00275280(*(void **)(*(u8 **)(obj + 0xBA8) + 0x2C), &world);
    func_00275280(*(void **)(target_obj + 0x2C), &target);
    func_0028D020(&from, &world);
    func_0028D020(&to, &world);
    delta.x = target.m[3][0] - world.m[3][0];
    D_002DC12C = 0x29;
    delta.y = target.m[3][1] - world.m[3][1];
    delta.z = target.m[3][2] - world.m[3][2];
    len = sqrtf(delta.x * delta.x + delta.z * delta.z);
    if (len < 400.0f) {
        len = 400.0f / len;
        delta.x *= len;
        delta.y *= len;
        delta.z *= len;
    }
    end.x = world.m[3][0] + delta.x;
    end.y = (from.m[3][1] + to.m[3][1]) * 0.5f;
    end.z = world.m[3][2] + delta.z;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    func_0028C4B8(&side, &up, &delta);
    for (i = 0; i < D_002DC12C; i++) {
        f32 a = func_0028AFE8((f32)i * 3.1415927f / (f32)D_002DC12C);
        f32 b = func_0028AFE8((f32)i * 6.2831855f / (f32)D_002DC12C);
        if (i <= D_002DC12C / 2) {
            vset((V3 *)&D_00336830[i],
                 (end.x - from.m[3][0]) * a + side.x * b * 0.125f + (from.m[3][0] - world.m[3][0]),
                 (end.y - from.m[3][1]) * a + side.y * b * 0.125f + (from.m[3][1] - world.m[3][1]),
                 (end.z - from.m[3][2]) * a + side.z * b * 0.125f + (from.m[3][2] - world.m[3][2]));
        } else {
            vset((V3 *)&D_00336830[i],
                 (end.x - to.m[3][0]) * a + side.x * b * 0.25f + (to.m[3][0] - world.m[3][0]),
                 (end.y - to.m[3][1]) * a + side.y * b * 0.25f + (to.m[3][1] - world.m[3][1]),
                 (end.z - to.m[3][2]) * a + side.z * b * 0.25f + (to.m[3][2] - world.m[3][2]));
        }
    }
    D_002DC128 = 0;
}
