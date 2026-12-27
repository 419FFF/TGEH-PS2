#include "common.h"

extern f32 D_002DAB30;
extern s32 D_002DADD4;
extern f32 D_002DADD8;
extern f32 D_002DADF8[];
extern f32 D_002DAE08[];
extern char D_002F11C8[];
extern char D_002F11D8[];
extern char D_002F11F8[];
extern char D_002F1200[];
extern s32 D_00327E6C;
extern void func_0010CED8(s32, s32, s32);
extern void *func_001C8008(char *);
extern void func_001E90C8(void);
extern s32 func_00240510(void *, char *);
extern void func_0024D2C0(s32, s32);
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
    char pad4[0x10];
    s32 unk14;
    char pad18[0xC];
    s32 unk24;
    s32 unk28;
    char pad2C[0x10];
} Item_EB370;

typedef struct {
    char pad0[0x1564];
    Item_EB370 items[3];
    char pad1618[0x1B24 - 0x1618];
    s32 unk1B24;
    s32 unk1B28;
    s32 unk1B2C;
    char pad1B30[0x27B0 - 0x1B30];
    s32 unk27B0;
} Base_EB370;

static inline u32 ftoi_EB370(f32 f) {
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

void func_001EB370(void) {
    Base_EB370 *base = (Base_EB370 *)D_00327E20[0];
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
    i = ftoi_EB370(t);
    t -= (f32)i;
    reset = 1;
    if (base->unk27B0 == 2 && base->unk1B28 != 0) {
        for (k = 0; k < 3; k++) {
            if (t > D_002DADF8[k] && t < D_002DAE08[k] && base->items[k].unk28 != 1) {
                D_002DADD8 += D_002DAB30;
                reset = 0;
                if (D_002DADD4 == 0 && D_002DADD8 > 0.5f) {
                    D_002DADD4 = 1;
                    obj = func_001C8008(D_002F1200);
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
                    func_00240510(obj, D_002F11F8);
                }
                if (D_002DADD8 > 1.8f) {
                    base->items[k].unk0 = 1;
                    base->items[k].unk14 = 1;
                    base->items[k].unk28 = 1;
                    func_00240510(func_001C8008(D_002F11D8), D_002F11C8);
                    func_00240510(func_001C8008(D_002F1200), D_002F11C8);
                    D_002DADD4 = 0;
                    func_0010CED8(base->items[k].unk24, 0xFF, 1);
                    func_001E90C8();
                    func_0024D2C0(D_00327E6C, 0);
                    base->unk1B28 = 0;
                    base->unk1B24 = 0;
                    base->unk1B2C = 0;
                    D_002DADD8 = 0.0f;
                }
            }
        }
    }
    if (reset) {
        D_002DADD8 = 0.0f;
        func_00240510(func_001C8008(D_002F1200), D_002F11C8);
        D_002DADD4 = 0;
    }
}
