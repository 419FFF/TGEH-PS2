#include "common.h"

void jump_data_init(void *, void *);
extern char D_003006A8[];
void func_00123BF8(void *, f32 *, void *, s32, f32);
void func_00122498(void *);
f32 sqrtf(f32);

typedef struct { f32 x, y, z; } V3b;

void func_0012B548(char *a, char *b) {
    V3b v;
    V3b *src;

    jump_data_init(a, b);
    src = (V3b *)(a + 0xF4);
    v.x = src->x;
    v.y = src->y;
    v.z = src->z;
    func_00123BF8(b, (f32 *)&v, D_003006A8, 0, 0.5f);
    *(s32 *)(b + 0x3A8) = 0;
    if (*(s32 *)(b + 0x1B0)) {
        *(s32 *)(b + 0x1B0) = 0;
        *(s32 *)(b + 0x37C) = 1;
    } else {
        *(s32 *)(b + 0x37C) = 0;
    }
    if (*(s32 *)(b + 0x1B4)) {
        *(s32 *)(b + 0x1B4) = 0;
        *(s32 *)(b + 0x380) = 1;
    } else {
        *(s32 *)(b + 0x380) = 0;
    }
    func_00122498(a);
    *(s32 *)(b + 0x1F0) = -1;
    *(s32 *)(b + 0x1C0) = 1;
}

typedef struct {
    char pad0[0xC];
    u32 *unkC;
    char pad10[0xC];
    u32 *unk1C;
    char pad20[4];
    f32 unk24;
    char pad28[4];
    f32 unk2C;
} Anim340;

void func_00129378(void *unused, char *obj, f32 c) {
    Anim340 *anim = (Anim340 *)(obj + 0x340);
    f32 t = sqrtf(c * 8000.0f);
    anim->unk24 = (anim->unk2C - (f32)*anim->unk1C) / (-t / -4000.0f);
    *(f32 *)(obj + 0x9C) = t;
}

void func_001292C0(void *unused, char *obj, f32 c) {
    Anim340 *anim = (Anim340 *)(obj + 0x340);
    f32 t = sqrtf(c * 8000.0f);
    anim->unk24 = (anim->unk2C - (f32)*anim->unkC) / (-t / -4000.0f);
    *(f32 *)(obj + 0x9C) = t;
}
