#include "common.h"

typedef struct { char pad[0x74]; f32 unk74; } Anim119060;
typedef struct { s32 unk0; Anim119060 *anim; f32 len; } W119060;
typedef struct {
    char pad0[4];
    s32 unk4;
    char pad8[0x2c];
    s32 unk34;
    char pad38[0x2c];
    s32 unk64;
    Anim119060 *unk68;
    s32 unk6C;
    char pad70[0x14];
    s32 unk84;
    char pad88[0x14];
    s32 unk9C;
    s32 unkA0;
    char padA4[0x1c4];
    s32 unk268, unk26C, unk270, unk274, unk278;
    u8 *unk27C;
    s32 unk280;
    s32 unk284;
    s32 unk288;
} X119060;
extern void *func_0026DD50(s32, s32, s32);
extern void func_002C5700(void *, s32, s32);
extern void func_0014DA68(void *, void *);
extern void func_00118FF0(void *);
extern s32 func_00145890(s32, s32, void *, void *);
extern void func_00153EC8(void *, void *);
extern void *func_001C8130(void *, char *);
extern void func_00260158(s32);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
typedef unsigned int Wide119060 __attribute__((mode(TI)));
extern Wide119060 D_0031BF2C;
extern char D_002E5890[], D_002E58A0[], D_002E58A8[], D_002E58B8[], D_002E58C8[], D_002E58D8[], D_002E58E8[];

void func_00119060(u8 *obj)
{
    W119060 *w = (W119060 *)(obj + 0x130);
    X119060 *x;
    Anim119060 *anim;
    s32 n;

    x = func_0026DD50(0x28C, 1, 1);
    *(X119060 **)(obj + 0x110) = x;
    func_002C5700(x, 0, 0x28C);
    func_0014DA68(obj, &x->unk4);
    func_00118FF0(obj);
    x->unk9C = 0;
    x->unkA0 = 0;
    anim = w->anim;
    x->unk68 = anim;
    n = (s32)(w->len / anim->unk74) << 1;
    x->unk84 = n;
    x->unk6C = func_00145890((s32)D_0031BF2C, n, anim, obj);
    x->unk64 = *(s32 *)(obj + 0x130);
    x->unk4 = 5;
    func_00153EC8(obj, &x->unk4);
    x->unk27C = func_001C8130(obj, D_002E5890);
    if (x->unk27C != 0) {
        s32 h = *(s32 *)(*(u8 **)(x->unk27C + 0x2C) + 0x158);
        x->unk280 = h;
        func_00260158(h);
        x->unk34 = 0;
    }
    func_00141068(obj);
    if (x->unk27C != 0) {
        x->unk268 = func_001CDC80(obj, D_002E58A0);
    }
    x->unk26C = func_001CDC80(obj, D_002E58A8);
    x->unk270 = func_001CDC80(obj, D_002E58B8);
    x->unk274 = func_001CDC80(obj, D_002E58C8);
    x->unk278 = func_001CDC80(obj, D_002E58D8);
    func_00288C08(D_002E58E8);
    x->unk288 = -1;
}
