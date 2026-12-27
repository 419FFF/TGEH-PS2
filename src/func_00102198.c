#include "common.h"

extern u32 D_00346208[11];
extern s32 D_00346234;
extern s32 D_00346238;

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} Model102198;

typedef struct {
    u8 pad0[0x10];
    union {
        unsigned long flags;
        struct {
            u8 p10, p11, type, p13, p14, state;
        } b;
    } u;
    u8 pad18[0x14];
    Model102198 *model;
    u8 pad30[0x2C];
    s32 *sound;
    u8 pad60[0xF0];
    u8 hit[0x25];
    u8 hitPending;
} Obj102198;

typedef struct {
    s32 unk0;
    void (*fn)(Obj102198 *);
    s32 unk8;
} State102198;

extern State102198 D_002D97B8[];

extern void func_001017E0(void *);
extern void func_0023F9F0(Obj102198 *);
extern void func_002573C0(s32, s32, s32, s32, f32);

static inline u32 random32(void) {
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 sum = D_00346208[i] + D_00346208[j];
    u32 hi = sum >> 29;
    u32 v;
    sum <<= 3;
    v = sum | hi;
    D_00346208[i] = v;
    D_00346234 = i - 1;
    if ((u32)(i - 1) > 10) D_00346234 = 10;
    D_00346238 = j - 1;
    if ((u32)(j - 1) > 10) D_00346238 = 10;
    return v;
}

s32 func_00102198(Obj102198 *obj) {
    if (obj->sound != NULL) {
        if ((s32)random32() % 50 == 0) {
            func_002573C0(*obj->sound, 1, 0, 5, 25.0f);
        }
    }
    if (obj->u.b.type == 1 && obj->hitPending != 0) {
        func_001017E0(obj->hit);
    }
    if ((Obj102198 *)D_0031BEB4.unk0 == obj) {
        return 1;
    }
    if (!(obj->u.flags & 0x810)) {
        if (D_002D97B8[obj->u.b.state].fn != NULL) {
            State102198 *e = &D_002D97B8[obj->u.b.state];
            s32 old = *obj->model->unk2C;
            e->fn(obj);
            if (*obj->model->unk2C != old) {
                func_0023F9F0(obj);
            }
        }
    }
    return 0;
}
