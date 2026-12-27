#include "common.h"

typedef struct { f32 x, y, z; } V3_1154B8;
typedef struct { s32 a; s32 b; f32 c; } Anim_1154B8;
typedef struct { u64 d[7]; } __attribute__((aligned(16))) Coll_1154B8;
typedef struct { char c[10]; } Name_1154B8;
typedef struct { s32 pad0; f32 frames; u8 pad8[0x6C]; f32 unk74; } Clip2_1154B8;
typedef struct { Clip2_1154B8 *info; f32 time; } Clip_1154B8;
typedef struct {
    s32 unk0;
    f32 unk4[4];
    s32 unk14;
    f32 unk18[4];
} Scale_1154B8;
typedef struct {
    s32 state;
    u8 pad4[0x68];
    s32 unk6C;
    V3_1154B8 unk70;
    u8 pad7C[0x270 - 0x7C];
    f32 mtx[4][4];
    V3_1154B8 unk2B0;
    s32 unk2BC;
    f32 *unk2C0;
    s32 unk2C4;
    s32 unk2C8;
    s32 unk2CC;
    s32 unk2D0[3];
    s32 unk2DC;
    f32 unk2E0;
    s32 unk2E4;
    f32 unk2E8;
    f32 unk2EC;
    u8 pad2F0[0x10];
    f32 unk300;
    s32 unk304;
    u8 unk308;
} State_1154B8;
typedef struct { u8 pad0[0xC]; char *name; u8 pad10[3]; u8 type; } Obj_1154B8;

extern s32 D_0031BF2C;
extern Obj_1154B8 **D_002D9B74;
extern s32 D_002D9B78;
extern s32 D_002D9B7C;
extern u32 D_002DABB0;
extern Obj_1154B8 *D_0031C1D8[];
extern Name_1154B8 D_002E5490;
extern char D_002E53C0[], D_002E53E0[], D_002E53E8[], D_002E5400[], D_002E5418[], D_002E5430[], D_002E5448[];
extern char D_002E5460[], D_002E5470[], D_002E5480[], D_002E54A0[], D_002E54B0[], D_002E54C0[], D_002E54C8[], D_002E54D0[];
extern void func_00141068(u8 *);
extern f32 func_00143E10(f32, f32);
extern s32 func_00145890(s32, s32, Clip2_1154B8 *, u8 *);
extern void func_0014DA68(u8 *, void *);
extern f32 func_001C5B70(void);
extern void *func_001C8248(u8 *, char *, s32);
extern u8 *func_001C8808(u8 *, char *);
extern s32 func_001CDC80(u8 *, char *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_0024DC88(u8 *, char *);
extern void func_00259CD8(s32, s32, void *);
extern void *func_0026DD50(s32, s32, s32);
extern void *func_0026E1B0(void *, s32, s32, s32);
extern void func_00275280(s32, void *);
extern s32 func_0027C500(char *, char *, s32);
extern void func_00288C08(char *);
extern void func_0028BBF8(void *, void *, void *);
extern void func_002C5700(void *, s32, s32);
extern void func_002D47E0(char *, ...);

static inline void copy_1154B8(V3_1154B8 *d, V3_1154B8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void init_1154B8(Scale_1154B8 *s) {
    s->unk0 = 0;
    s->unk4[0] = 1.0f;
    s->unk4[1] = 1.0f;
    s->unk4[2] = 1.0f;
    s->unk4[3] = 1.0f;
    s->unk14 = 0;
    s->unk18[0] = 1.0f;
    s->unk18[1] = 1.0f;
    s->unk18[2] = 1.0f;
    s->unk18[3] = 1.0f;
}

void func_001154B8(u8 *obj) {
    f32 m1[4][4];
    f32 m2[4][4];
    Name_1154B8 name;
    Clip_1154B8 *clip = (Clip_1154B8 *)(obj + 0x130);
    State_1154B8 *s;
    Anim_1154B8 *anim;
    V3_1154B8 *p;
    f32 *q;
    u32 n;
    s32 i;
    s32 st;
    s32 handle;
    f32 r;

    *(State_1154B8 **)(obj + 0x110) = s = func_0026DD50(0x310, 1, 1);
    func_002C5700(s, 0, 0x310);
    func_0014DA68(obj, (u8 *)s + 4);
    init_1154B8((Scale_1154B8 *)(obj + 0x17C));
    s->state = 0;
    s->unk6C = func_00145890(D_0031BF2C, (s32)(clip->time / clip->info->unk74) * 2, clip->info, obj);
    s->unk2BC = (s32)func_001C8248(obj, D_002E53C0, 1);
    if (D_002D9B74 == 0) {
        for (n = 0; n < D_002DABB0; n++) {
            if (D_0031C1D8[n] != 0 && D_0031C1D8[n]->type == 0x4C && func_0027C500(D_0031C1D8[n]->name, D_002E53E0, 7) == 0) {
                D_002D9B74 = func_0026E1B0(D_002D9B74, (D_002D9B78 + 1) * 4, 1, 1);
                D_002D9B74[D_002D9B78] = D_0031C1D8[n];
                D_002D9B78++;
            }
        }
        func_002D47E0(D_002E53E8, D_002D9B78);
    }
    handle = *(s32 *)(obj + 0x2C);
    D_002D9B7C++;
    func_00275280(handle, s->mtx);
    r = func_00143E10(s->mtx[2][0], s->mtx[2][2]);
    s->unk2E8 = r;
    s->unk2EC = r;
    anim = func_001C8248(obj, D_002E5400, 1);
    st = anim->b;
    func_001CE8E0(obj + 0x64, 1, st, st, anim->c, 0.0f);
    func_00259CD8(*(s32 *)(obj + 0x98), 0, m1);
    anim = func_001C8248(obj, D_002E5418, 1);
    st = anim->a;
    func_001CE8E0(obj + 0x64, 1, st, anim->b, anim->c, 0.0f);
    func_00259CD8(*(s32 *)(obj + 0x98), 0, m2);
    func_0028BBF8(&s->unk2B0, m2[3], m1[3]);
    copy_1154B8(&s->unk70, (V3_1154B8 *)(func_001C8808(obj, D_002E5430) + 0x54));
    p = func_001C8248(obj, D_002E5448, 0);
    if (p != 0) {
        copy_1154B8(&s->unk70, p);
    }
    *(Coll_1154B8 *)(obj + 0xA0) = *(Coll_1154B8 *)func_001C8808(obj, D_002E5460);
    q = func_001C8248(obj, D_002E5470, 0);
    if (q != 0) {
        s->unk308 = (s32)*q;
    } else {
        s->unk308 = 1;
    }
    q = func_001C8248(obj, D_002E5480, 0);
    if (q != 0) {
        st = *q;
        switch (st) {
        case 2:
            s->state = 13;
            break;
        case 3:
            s->state = 15;
            break;
        case 1:
        default:
            s->state = 0;
            break;
        }
    }
    name = D_002E5490;
    for (i = 0; i < 3; i++) {
        name.c[8] = i + '1';
        s->unk2D0[i] = func_0024DC88(obj, name.c);
    }
    s->unk300 = func_001C5B70() * 10.0f + 10.0f;
    s->unk2C0 = func_001C8248(obj, D_002E54A0, 3);
    *s->unk2C0 = 3.0f;
    func_00141068(obj);
    s->unk2C4 = func_001CDC80(obj, D_002E54B0);
    s->unk2C8 = func_001CDC80(obj, D_002E54C0);
    func_00288C08(D_002E54C8);
    q = func_001C8248(obj, D_002E54D0, 0);
    if (q != 0) {
        s->unk2E0 = *q;
    }
}
