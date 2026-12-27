#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_3F20;
typedef struct Obj_3F20 {
    u8 pad0[0xC]; char *name; u8 pad10[2]; u8 kind; u8 type; u8 pad14; u8 sub; u8 pad16[0x16]; void *node;
    u8 pad30[0xB8]; f32 pos[3]; u8 padF4[0x1C]; struct Info_3F20 *info; u8 pad114[0x3C];
    u8 hitrec[0x10]; struct Obj_3F20 *attacker; s32 unk164; s32 unk168; f32 damage; u8 pad170[4]; u8 pending; u8 pad175[3]; s32 unk178;
} Obj_3F20;
typedef struct Info_3F20 {
    s32 state; u8 pad4[0x18]; s32 unk1C; u8 pad20[0x88]; f32 unkA8; u8 padAC[0x19C]; s32 unk248; u8 pad24C[0xE0]; s32 unk32C; u8 pad330[0x10]; s32 unk340;
} Info_3F20;
typedef struct { s32 unk0; s32 other; Obj_3F20 *obj; } Col_3F20;
typedef struct { s32 unk0; Col_3F20 *col; } Arg_3F20;

extern "C" {
extern s32 D_00327A98;
extern s32 *D_002FDC88[2];
extern s32 D_003018D0;
extern void *D_003390E4, *D_003390E8, *D_003390EC;
extern char D_002E6300[], D_002E6318[];
extern s32 func_00101050(void *);
extern void func_001017B0(f32, void *, s32, s32);
extern void func_0015EC50(s32);
extern s32 func_0018D5E8(void *);
extern f32 *func_001C8248(void *, char *, s32);
extern s32 func_001E8CB0(s32);
extern void func_00254048(void *, void *, void *);
extern void func_00275280(void *, void *);
extern void func_00275300(void *, void *);
extern void func_0028BBF8(void *, void *, void *);
extern void func_0028D740(void *, void *, void *);
extern void func_0028D7F8(void *, void *);
extern void func_002C5700(void *, s32, s32);
extern void func_002D47E0(char *, char *);
void func_00123F20(Arg_3F20 *arg);
}

#define PL (*(Obj_3F20 **)&D_0031BEB4)

static inline void copy_3F20(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

#define HIT_START(n) \
    func_002C5700(PL->hitrec, 0, 0x2C); \
    PL->pending = 1; \
    { \
        Obj_3F20 *pl = PL; \
        pl->attacker = obj; \
        pl->unk178 = n; \
        copy_3F20(pos, pl->pos); \
        func_00275280(pl->node, &mat); \
    } \
    func_0028D740(PL->hitrec, pos, &mat);

#define HIT_SEND() \
    func_00254048(D_003390E4, PL, obj); \
    func_00254048(D_003390E8, PL, obj); \
    func_00254048(D_003390EC, PL, obj);

#define HIT_SEND_DMG(v) \
    { \
        Obj_3F20 *pl = PL; \
        pl->damage = v; \
        func_00254048(D_003390E4, pl, obj); \
    } \
    func_00254048(D_003390E8, PL, obj); \
    func_00254048(D_003390EC, PL, obj);

void func_00123F20(Arg_3F20 *arg) {
    Info_3F20 *state = PL->info;
    s32 other = arg->col->other;
    Obj_3F20 *obj;

    if (other != 0) {
        switch (D_00327A98) {
        case 7:
            if (other == *D_002FDC88[0]) {
                state->unk248 = other;
            }
            break;
        case 3:
            if (other == *D_002FDC88[0] || other == *D_002FDC88[1]) {
                state->unk248 = other;
            }
            break;
        }
    }
    if (state->state == 5 && state->unk340 == 8) {
        return;
    }
    obj = arg->col->obj;
    if (obj == 0 || obj->kind != 1) {
        return;
    }
    if (D_003018D0 == 4 && !func_001E8CB0(0xC)) {
        func_0015EC50(3);
    }
    switch (obj->type) {
    case 0x4B: {
        f32 scale;

        if (func_00101050(PL) || func_00101050(obj)) {
            break;
        }
        scale = 0.0f;
        if (obj->sub == 0x1A) {
            Info_3F20 *info = obj->info;
            if (info->unk32C != 0) {
                scale = info->unk32C;
            }
        } else {
            scale = 1.0f;
        }
        if (scale != 0.0f && func_0018D5E8(obj)) {
            f32 pos[4];
            Mtx_3F20 mat;

            HIT_START(0)
            HIT_SEND_DMG(scale)
        }
        break;
    }
    case 0x17: {
        Info_3F20 *info = obj->info;
        if (info->state != 0) {
            break;
        }
        if (state->unkA8 < 0.0f) {
            f32 pos[4];
            f32 v2[4];
            f32 diff[4];
            f32 unused[8];
            void *m1;
            void *m2;

            func_00275300(PL->node, &m1);
            copy_3F20(pos, PL->pos);
            func_0028D7F8(pos, m1);
            copy_3F20(v2, obj->pos);
            func_00275300(obj->node, &m2);
            func_0028D7F8(v2, m2);
            func_0028BBF8(diff, pos, v2);
            if (diff[1] > 0.0f) {
                info->state = 1;
                func_002D47E0(D_002E6300, obj->name);
                func_001017B0(0.25f, obj->hitrec, 0, 0);
                return;
            }
        }
    }
    case 0x19:
    case 0x1A:
    case 0x26: {
        f32 pos[4];
        Mtx_3F20 mat;

        if (func_00101050(PL) || func_00101050(obj)) {
            break;
        }
        HIT_START(0)
        if (func_001C8248(obj, D_002E6318, 0)) {
            PL->damage = 1.0f;
        }
        HIT_SEND()
        if (obj->sub == 0x47) {
            obj->info->unk1C = 1;
        }
        break;
    }
    case 0x4D:
        if (!func_00101050(PL)) {
            f32 pos[4];
            Mtx_3F20 mat;
            f32 *p;

            HIT_START(1)
            p = func_001C8248(obj, D_002E6318, 0);
            if (p) {
                PL->damage = *p;
            }
            HIT_SEND()
        }
    case 0x22: {
        f32 pos[4];
        Mtx_3F20 mat;

        if (func_00101050(PL)) {
            break;
        }
        HIT_START(0)
        HIT_SEND_DMG(1.0f)
        break;
    }
    }
}
