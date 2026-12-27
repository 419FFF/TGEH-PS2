#include "common.h"

typedef struct { s32 x, y; f32 z; } AnimR;
extern AnimR *func_001C8248(void *, const char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
typedef struct { f32 x, y, z, w; } Vec4_135;
typedef struct { f32 x, y, z; } Vec3_135;
extern Vec4_135 D_003006A8;
extern void func_00123BF8(void *, Vec3_135 *, Vec3_135 *, s32, f32);
extern char D_002E73A0[];

void func_001360A0(char *a, char *p) {
    Vec3_135 v0;
    Vec3_135 v1;
    AnimR *r = func_001C8248(a, D_002E73A0, 0);
    func_001CE8E0(a + 0x64, 2, r->x, r->y, r->z, 0.2f);
    *(s32 *)(p + 0x344) = 0;
    v0.x = D_003006A8.x;
    v0.y = D_003006A8.y;
    v0.z = D_003006A8.x;
    v1.x = D_003006A8.x;
    v1.y = D_003006A8.y;
    v1.z = D_003006A8.z;
    func_00123BF8(p, &v0, &v1, 0, 0.5f);
    *(s32 *)(p + 0x1E4) = -1;
    *(f32 *)(p + 0x34C) = 18.0f;
}
