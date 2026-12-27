#include "common.h"

extern f32 D_002DAB30;
extern f32 D_002DADF8[];
extern f32 D_002DAE08[];
extern char D_002F11A0[];
extern char D_002F11C8[];
extern char D_002F11F8[];
extern f32 D_00327E24;
extern s32 D_00327E6C;
extern s32 D_00327E78;
extern void func_0010CED8(s32, s32, s32);
extern void func_0013E550(s32);
extern void *func_001C8008(char *);
extern void func_001E90C8(void);
extern void func_001E9F00(void);
extern s32 func_00240510(void *, char *);
extern void func_0024D2C0(s32, s32);
extern void func_0024DC68(s32, f32);
extern void func_00274ED8(s32, f32 *, s32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern void func_0028BA40(f32 *, char *);
extern void func_0028BBF8(f32 *, char *, char *);
extern void func_0028C990(f32 *);
extern void func_0028D5A8(f32 *, char *);
extern void func_0028DDA0(f32 *, f32);

typedef struct {
    s32 unk0;
    char pad4[0xC];
    s32 unk10;
    s32 unk14;
    f32 alpha;
    char pad1C[0xC];
    s32 unk28;
    char pad2C[0x10];
} Item_EAF18;

typedef struct {
    char pad0[0x1564];
    Item_EAF18 items[3];
    char pad1618[0x1A84 - 0x1618];
    s32 unk1A84;
    f32 unk1A88;
    char pad1A8C[0x27B0 - 0x1A8C];
    s32 unk27B0;
} Base_EAF18;

static inline u32 ftoi_EAF18(f32 f) {
    union { f32 f; u32 u; } u;
    u32 shift;
    s32 m;
    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_001EAF18(void) {
    Base_EAF18 *base = (Base_EAF18 *)D_00327E20[0];
    char *ent = (char *)base + (base->unk27B0 * 0x160 + 0x10);
    f32 vec[4];
    f32 pos[4];
    f32 mat[16];
    f32 t;
    s32 i;
    s32 k;
    s32 reset;
    void *obj;

    t = *(f32 *)(ent + 0x134) / 6.2831855f + 0.1f;
    i = ftoi_EAF18(t);
    t -= (f32)i;
    reset = 1;
    if (base->unk27B0 == 1) {
        for (k = 0; k < 3; k++) {
            base->items[k].alpha -= 0.02f;
            if (base->items[k].alpha < 0.0f) {
                base->items[k].alpha = 0.0f;
            }
        }
        if (base->unk1A84 != 0) {
            for (k = 0; k < 3; k++) {
                if (t > D_002DADF8[k] && t < D_002DAE08[k] && base->items[k].unk14 != 1) {
                    base->items[k].alpha += (1.2f - base->items[k].alpha) * 0.04f;
                    if (base->items[k].alpha > 1.0f) {
                        base->items[k].alpha = 1.0f;
                    }
                    obj = func_001C8008(D_002F11A0);
                    func_0028BBF8(vec, ent + 0xD0, ent + 0x80);
                    func_0028D5A8(vec, ent + 0x10);
                    func_0028BA40(vec, ent + 0x40);
                    pos[0] = vec[0];
                    pos[1] = vec[1];
                    pos[2] = vec[2];
                    pos[0] += func_0028AFE8(*(f32 *)(ent + 0x134)) * 700.0f;
                    pos[2] += func_0028B230(*(f32 *)(ent + 0x134)) * 700.0f;
                    func_0028C990(mat);
                    func_0028DDA0(mat, *(f32 *)(ent + 0x134) + 3.1415927f);
                    mat[12] = pos[0];
                    mat[13] = pos[1];
                    mat[14] = pos[2];
                    func_00274ED8(*(s32 *)((char *)obj + 0x2C), mat, 0);
                    if (D_00327E24 == 0.0f) {
                        func_00240510(obj, D_002F11F8);
                    }
                    D_00327E24 += D_002DAB30;
                    reset = 0;
                    if (D_00327E24 > 3.0f) {
                        base->items[k].unk0 = 1;
                        base->items[k].unk14 = 1;
                        base->items[k].unk28 = 2;
                        func_0013E550(1);
                        func_0010CED8(base->items[k].unk10, 0xFF, 1);
                        func_001E90C8();
                        func_0024D2C0(D_00327E6C, 0);
                        func_001E9F00();
                        D_00327E24 = 0.0f;
                        func_00240510(func_001C8008(D_002F11A0), D_002F11C8);
                        base->unk1A88 = 3.0f;
                    }
                }
            }
        }
    }
    if (reset) {
        if (D_00327E24 != 0.0f) {
            func_00240510(func_001C8008(D_002F11A0), D_002F11C8);
            D_00327E24 = 0.0f;
        }
    }
    func_0024DC68(D_00327E78, D_00327E24 * 0.5f);
}
