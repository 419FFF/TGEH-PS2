#include "common.h"

typedef struct {
    void *obj;
    f32 unk4;
    f32 pos[7];
    u8 unk24;
    char pad25[0x13];
    void *unk38;
    s32 unk3C;
    s32 unk40;
} S_2FDD68;
extern S_2FDD68 D_002FDD68;
extern f32 D_0031BDAC[];
extern char D_002E45C0[];
extern char D_002E45F0[];
void func_00106FE0(void *);
void func_0015E080(void *, void *, f32 *, f32);
void func_00173F50(void *, char *);
void *func_0023F970(void *);
void func_0024D2C0(void *, s32);
void func_0024DC68(void *, f32);
void *func_0024DC88(void *, char *);
void func_002751D8(void *);
void func_00275280(void *, f32 *);
void func_0028D5A8(void *, s32);
void func_0028D7F8(f32 *, f32 *);

static inline void vec_copy(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00107BC8(char *obj)
{
    f32 m[16];
    f32 v[4];

    func_00173F50(obj, D_002E45C0);
    *(s32 *)(D_00327E20[0] + 0x19E0) = 1;
    D_002FDD68.obj = obj;
    func_00275280(*(void **)(obj + 0x2C), m);
    func_002751D8(*(void **)(obj + 0x2C));
    vec_copy(v, (f32 *)(obj + 0xE8));
    func_0028D7F8(v, m);
    func_0015E080(D_002FDD68.pos, func_0023F970(*(void **)(obj + 0x2C)), v, 10000.0f);
    D_002FDD68.pos[1] = 30.0f;
    D_002FDD68.pos[2] = 18.0f;
    D_002FDD68.pos[0] = 0.0f;
    func_0028D5A8(D_002FDD68.pos, D_00327E20[0] + 0x27C0);
    D_002FDD68.unk4 = D_0031BDAC[0] + 3.0f;
    D_002FDD68.unk38 = func_0024DC88(obj, D_002E45F0);
    func_0024D2C0(D_002FDD68.unk38, 1);
    func_0024DC68(D_002FDD68.unk38, 0.0f);
    D_002FDD68.unk40 = 1;
    D_002FDD68.unk24 = 0;
    func_00106FE0(&D_002FDD68);
}
