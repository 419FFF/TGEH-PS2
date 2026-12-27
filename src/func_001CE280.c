#include "common.h"

typedef struct {
    s32 h;
    s32 pad;
} AnimEnt;
typedef struct AnimSet AnimSet;
typedef struct {
    char pad[0x20];
    AnimSet *owner;
    char pad24[4];
    u16 unk28;
    u16 unk2A;
} AnimInfo;
struct AnimSet {
    char pad0[0xC];
    u16 count;
    u16 padE;
    AnimEnt *table;
    s32 unk14;
    AnimInfo *info;
};
extern void func_0028DF00(void *, f32, f32, f32);
extern f32 func_001CE368(AnimSet *);
extern s32 func_001CE448(AnimSet *);
extern void func_00256848(s32);
extern void func_00256A60(s32);
extern void func_001D3830(void);
extern u8 *func_001C8008(const char *);
extern void func_001C90B8(u8 *);
extern void func_001BD6A0(s32);
extern void func_001D34D0(s32, s32);
extern char D_002ED5F0[];
extern char D_00326300[];
extern s32 D_00326660[];
extern f32 D_00326680[];
extern f32 D_00343700[];

void func_001CECC8(u8 *arg0) {
    func_0028DF00(arg0 + 0x20, 0.0f, *(f32 *)(arg0 + 0x60) * 3.14159f * 2.0f, 0.0f);
}

typedef struct {
    char pad[0x84];
    u8 *obj;
} HudState;

void func_001CEDE8(void) {
    HudState *s;
    u8 *obj;

    D_00326680[0] = D_00343700[0];
    D_00326684 = 0;
    func_001D3830();
    obj = func_001C8008(D_002ED5F0);
    s = (HudState *)D_00326300;
    s->obj = obj;
    if (obj) {
        func_001C90B8(obj);
        func_001BD6A0(*(s32 *)(s->obj + 0x2C));
    }
    D_00326660[0] = 0;
    D_00326660[3] = 0;
    D_00326660[1] = 0;
    D_00326660[2] = 0;
    func_001D34D0(1, 1);
}

void func_001CE528(AnimSet *a) {
    u32 i;

    if (a == a->info->owner) {
        a->info->unk28 = (s32)func_001CE368(a);
        a->info->unk2A = func_001CE448(a);
    }
    for (i = 0; i < a->count; i++) {
        AnimEnt *e = &a->table[i];
        func_00256848(e->h);
        e->h = 0;
    }
}

void func_001CE280(AnimSet *a) {
    u32 i;
    char two;

    for (i = 0; i < a->count; i++) {
        s32 x = ((s32 *)a->table)[i * (two = 2)];
        if (x) {
            func_00256A60(x);
        }
    }
}
