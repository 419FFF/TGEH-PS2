#include "common.h"

typedef struct { f32 x, y, z; } Vec3_14D3F8;
extern f32 func_001CE968(void *);
extern void func_00145378(void *, void *, void *, Vec3_14D3F8 *, f32, s32);
extern void func_0028C0A0(Vec3_14D3F8 *);
extern f32 func_00143E10(f32, f32);

void func_0014D3F8(char *a, char *b, void *c) {
    int ok = 1;
    u32 *range;

    if (*(u32 **)(b + 0x58) != 0) {
        f32 t;
        ok = 0;
        t = func_001CE968(a + 0x64);
        range = *(u32 **)(b + 0x58);
        if ((f32)range[0] < t && t < (f32)(*(u32 **)(b + 0x58))[1]) {
            ok = 1;
        }
    }
    if (ok) {
        Vec3_14D3F8 dir;

        func_00145378(*(void **)(b + 0x60), c, b + 0x140, &dir, **(f32 **)(b + 0x4C), 3);
        dir.y = 0.0f;
        func_0028C0A0(&dir);
        *(f32 *)(b + 0x160) = func_00143E10(dir.x, dir.z);
    }
}
