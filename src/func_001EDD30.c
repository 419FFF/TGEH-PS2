#include "common.h"

typedef struct {
    char pad0[0x5C];
    f32 unk5C;
    char pad60[0x3C];
    f32 unk9C;
    char padA0[0x64];
    char *unk104;
    char *unk108;
    char padC[4];
    char *unk110;
    char pad114[0x14];
    f32 unk128;
    f32 unk12C;
    f32 unk130;
    char pad134[0xCC];
} Obj1EDD30;

extern char D_00328284[];
void func_00144150(f32 *, f32 *, f32 *, f32 *, f32);
void func_00274ED8(s32, f32 *, s32);
void func_00275280(s32, f32 *);
void func_0028BA40(f32 *, f32 *);
f32 func_0028C0A0(f32 *);
void func_0028C4B8(f32 *, f32 *, f32 *);
void func_0028C990(f32 *);
void func_0028D5A8(f32 *, f32 *);
void func_0028DDA0(f32 *, f32);
void func_0028E660(f32 *);

static inline f32 fbits1EDD30(u32 x) {
    union { u32 i; f32 f; } u;
    u.i = x;
    return u.f;
}

void func_001EDD30(s32 index) {
    f32 *pos = (f32 *)(D_00328284 + index * 0x200);
    Obj1EDD30 *e = (Obj1EDD30 *)(D_00328284 - 0x64 + index * 0x200);
    f32 *normal = (f32 *)(D_00328284 + 0x24 + index * 0x200);
    f32 m[16];
    f32 v[4];
    f32 parent[16];
    f32 up[4];

    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    func_00144150(m, v, pos, normal, -e->unk5C);
    func_00274ED8(*(s32 *)(e->unk104 + 0x2C), m, 0);
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    e->unk9C += (e->unk5C - e->unk9C) * fbits1EDD30(0x3E19999A);
    func_00275280(*(s32 *)(e->unk110 + 0x2C), parent);
    v[0] = -e->unk128;
    v[1] = -e->unk12C;
    v[2] = -e->unk130;
    func_0028C990(m);
    func_0028DDA0(m, e->unk9C);
    func_0028D5A8(v, m);
    func_0028BA40(v, &parent[12]);
    func_0028C990(m);
    func_0028DDA0(m, e->unk9C);
    m[12] = v[0];
    m[13] = v[1];
    m[14] = v[2];
    up[0] = normal[0];
    up[1] = normal[1];
    up[2] = normal[2];
    m[4] = up[0];
    m[5] = up[1];
    m[6] = up[2];
    func_0028C4B8(m, up, &m[8]);
    func_0028C0A0(m);
    func_0028C4B8(&m[8], m, &m[4]);
    func_0028C0A0(&m[8]);
    func_0028E660(m);
    func_00274ED8(*(s32 *)(e->unk108 + 0x2C), m, 0);
}
