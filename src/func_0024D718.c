#include "common.h"

typedef struct { char p0[0x20]; u16 flags; } M_24D718;
typedef struct { char p0[0x2C]; M_24D718 *model; } E_24D718;
typedef struct { char p0[0x38]; f32 unk38; char p3C[0x28]; f32 unk64, unk68; } S_24D718;
typedef struct {
    char p0[0x78]; S_24D718 *snd; E_24D718 *ent; char p80[0x14]; f32 unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0;
    char pB4[4]; s32 handle; char pBC[0x10]; f32 unkCC;
} O_24D718;
typedef struct N_24D718 { struct N_24D718 *next; s32 pad; O_24D718 *obj; } N_24D718;
extern N_24D718 *D_00338C00;
extern N_24D718 *D_00338BF0;
extern f32 D_002DC7D4;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern s32 func_0024B0B0(O_24D718 *, s32);
extern void func_0024B0C0(O_24D718 *, s32, s32);
extern s32 func_0024B0E8(S_24D718 *, s32);
extern f32 func_0024B130(O_24D718 *);
extern void func_0024BAD8(O_24D718 *, s32, f32);
extern void func_0024BB50(O_24D718 *, s32, f32);
extern void func_0024C548(O_24D718 *);
extern void func_0024C6E0(O_24D718 *);
extern void func_0024C740(O_24D718 *);
extern void func_0024C9E8(O_24D718 *);
extern void func_0024CA88(O_24D718 *);
extern void func_0024D438(O_24D718 *);
extern void func_0024D4A8(O_24D718 *);
extern void func_0024D518(O_24D718 *);
extern void func_0024D5B0(O_24D718 *);
extern void func_0024DE98(O_24D718 *);
extern void func_0027B4D0(s32, s32, f32);
extern void func_0027B720(s32);
extern s32 func_0027B798(s32);
extern f32 func_002BDAC8(f32, f32);

static inline u32 rotl3_24D718(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rand_24D718(void) {
    u32 v = rotl3_24D718(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if ((u32)--D_00346234 >= 11) D_00346234 = 10;
    if ((u32)--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 frand_24D718(void) {
    u32 i = (rand_24D718() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}

void func_0024D718(void) {
    N_24D718 *node;
    O_24D718 *obj;
    s32 active;

    for (node = D_00338C00; node != NULL; node = node->next) {
        obj = node->obj;
        func_0024C740(obj);
        func_0024B0C0(obj, 4, 0);
        if (obj->ent != NULL) {
            func_0024B0C0(obj, 4, (obj->ent->model->flags ^ 1) & 1);
        }
        if (func_0024B0B0(obj, 0x10) || func_0024B0B0(obj, 0x20)) {
            continue;
        }
        func_0024C548(obj);
        func_0024B0C0(obj, 1, 1);
        if (func_0024B130(obj) >= obj->snd->unk38) {
            func_0024B0C0(obj, 1, 0);
        }
        active = 0;
        if (func_0024B0B0(obj, 1) && (func_0024B0B0(obj, 4) || func_0024B0B0(obj, 8))) {
            active = 1;
        }
        if (obj->handle == 0 && active) {
            func_0024D5B0(obj);
        }
        func_0024DE98(obj);
        func_0024D4A8(obj);
        func_0024CA88(obj);
        func_0024C9E8(obj);
        func_0024D518(obj);
        if (active) {
            if (obj->handle != 0) {
                if (func_0024B0B0(obj, 2)) {
                    func_0024C6E0(obj);
                    func_0024BAD8(obj, 0, obj->unkA0 * obj->unkA4 * obj->unk94 * obj->unkA8 * obj->unkAC * D_002DC7D4);
                    func_0024BB50(obj, 0, obj->unkB0 * obj->unk98 * obj->unk9C);
                } else if (obj->unkCC != 0.0f) {
                    func_0024C6E0(obj);
                    obj->unkB0 = obj->unkCC * func_002BDAC8(2.0f, (obj->snd->unk64 + frand_24D718() * obj->snd->unk68) / 12.0f);
                    func_0024BAD8(obj, 1, obj->unkA0 * obj->unkA4 * obj->unk94 * obj->unkA8 * obj->unkAC * D_002DC7D4);
                    func_0024BB50(obj, 1, obj->unkB0 * obj->unk98 * obj->unk9C);
                    func_0027B4D0(obj->handle, 1, 0.0f);
                    func_0024B0C0(obj, 2, 1);
                }
            }
        } else if (func_0024B0B0(obj, 2)) {
            if (obj->handle != 0) {
                func_0027B720(obj->handle);
                func_0024B0C0(obj, 2, 0);
            }
        }
    }
    for (node = D_00338BF0; node != NULL; node = node->next) {
        obj = node->obj;
        if (!func_0024B0E8(obj->snd, 0x200)) {
            func_0024C548(obj);
        }
        if (func_0024B0B0(obj, 0x10)) {
            func_0024D438(obj);
        } else {
            obj->unkA0 = 1.0f;
            func_0024D518(obj);
            func_0024CA88(obj);
            func_0024C9E8(obj);
            func_0024C6E0(obj);
            if (obj->handle != 0) {
                func_0024BAD8(obj, 0, obj->unkA0 * obj->unkA4 * obj->unk94 * obj->unkA8 * obj->unkA8 * obj->unkAC);
                func_0024BB50(obj, 0, obj->unkB0 * obj->unk98 * obj->unk9C);
                if (obj->handle != 0 && func_0027B798(obj->handle) != 2) {
                    func_0024D438(obj);
                }
            }
        }
    }
}
