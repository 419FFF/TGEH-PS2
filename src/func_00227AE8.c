#include "common.h"

extern char D_002F5420[];
extern u8 *D_00327A88;
extern f32 D_00336820[];
u8 *func_0023FCD0(char *);
void func_00101640(void *, void *);
void func_00275280(void *, void *);
void func_002244B0(void *, void *, f32);
void func_00275300(void *, void **);
void func_0028D7F8(f32 *, void *);
void func_0015EC50(s32);
void func_00274298(void *, s32);
void func_00274660(s32, void *, s32);

static inline void copy3(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void set2(f32 *d, f32 x, f32 y)
{
    d[0] = x;
    d[1] = y;
}

#define PLAYER (*(u8 **)&D_0031BEB4)

void func_00227AE8(void *unused, u8 *obj)
{
    f32 pos[4];
    void *mtx;

    func_00101640(PLAYER, *(void **)(func_0023FCD0(D_002F5420) + 0xE0));
    func_00275280(*(void **)(PLAYER + 0x2C), obj + 0xD20);
    func_002244B0(obj, obj + 0x2E0, 0.0f);
    func_00275300(*(void **)(PLAYER + 0x2C), &mtx);
    copy3(pos, (f32 *)(PLAYER + 0xE8));
    func_0028D7F8(pos, mtx);
    set2(D_00336820, pos[0], pos[1]);
    func_0015EC50(5);
    *(f32 *)(obj + 0xE40) = -4660.0f;
    *(f32 *)(obj + 0xE48) = -27.4f;
    func_00274298(D_00327A88, **(s32 **)(D_00327A88 + 0x2C));
    func_00274660(**(s32 **)(*(u8 **)(PLAYER + 0x2C) + 0x2C), D_00327A88, 8);
}
