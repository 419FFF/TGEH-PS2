#include "common.h"

extern u8 D_003326C0[];
void func_0028BC30(void *, void *, void *);
void func_0028D740(void *, void *, void *);
void func_00212E00(void *, s32);
void func_0028DF00(void *, f32, f32, f32);
void func_0028BAC8(void *, void *, void *);

static inline void set3(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_0021DE30(void) {
    f32 mtx[4];
    f32 v[4];
    u8 *g = D_003326C0;
    u8 *b = g + 0xA0;

    func_0028BC30(mtx, g + 0x2F0, g + 0x120);
    func_0028D740(g + 0x2B0, mtx, g + 0xB0);
    func_00212E00(g + 0x280, *(s32 *)(b + 0x1D4));
    func_0028BC30(mtx, g + 0x1B0, g + 0x120);
    func_0028D740(g + 0x170, mtx, g + 0xB0);
    func_00212E00(g + 0x140, *(s32 *)(b + 0x94));
    func_0028BC30(mtx, g + 0x250, g + 0x120);
    func_0028D740(g + 0x210, mtx, g + 0xB0);
    func_0028DF00(g + 0x1E0, 0.0f, *(f32 *)(b + 0x328), 0.0f);
    func_00212E00(g + 0x1E0, *(s32 *)(b + 0x134));
    set3(v, 0.0f, *(f32 *)(b + 0x214) - *(f32 *)(b + 0x44) - *(f32 *)(*(u8 **)(b + 0x1D4) + 0x14), 0.0f);
    func_0028BAC8(g + 0x3B4, g + 0xE0, v);
}
