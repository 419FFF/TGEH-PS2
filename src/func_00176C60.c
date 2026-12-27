#include "common.h"

typedef struct { char pad0[0x20]; u16 flags; } P76;
typedef struct { char pad0[0x23C]; P76 *p; } Q76;
typedef struct { char pad0[0x110]; Q76 *q; } G76;
typedef struct { char pad0[0x2A]; u16 count; } Z76;
typedef struct { Z76 *z; char pad4[0x14]; s32 unk18; } Y76;
typedef struct { char pad0[0x28]; Y76 *y; s32 unk2C; } X76;
typedef struct { char pad0[8]; X76 *x; } A76;
typedef struct { char pad0[0x58]; A76 *a; } H76;
typedef struct { char pad0[0x314]; H76 *h; } E76;
typedef struct { E76 *e; s32 pad; } Ent76;
typedef struct { char pad0[0xE4]; u32 count; Ent76 list[1]; } L76;
typedef struct { f32 m[4][4]; } M76 __attribute__((aligned(16)));

extern s32 D_0030CD28;
extern s32 D_002DA048;
extern s32 D_0030CD00;
extern void *D_0030CD04;
extern f32 D_0030CD08[3];
extern void *D_0030CD18;
extern void *D_0030CD1C;
extern void *D_0030CD20;
extern void *D_00327A88;
extern L76 *D_00338B10;
extern void func_00176F40(s32 mode, f32 t);
extern void func_00283618(void);
extern void func_002756A8(void *p, s32 v);
extern void func_0028C990(M76 *m);
extern void func_0028DF00(M76 *m, f32 x, f32 y, f32 z);
extern void func_00274ED8(void *node, M76 *m, s32 f);
extern void func_002751D8(void *node);
extern void func_002780D0(void *node, s32 f);
extern void func_00277010(void *p, M76 *m);
extern void func_00283900(void *p, M76 *m);
extern void func_00283A88(f32 a, f32 b, f32 c, f32 d);
extern void func_002839D8(M76 *m);
extern void func_0028AE48(void);
extern void func_00285008(s32 v);
extern void func_002850A0(void);
extern s32 func_00262A00(Z76 *z, s32 v);
extern void func_002AAA48(void *p);
extern void func_002915E0(s32 a, s32 b);

static inline void copy76(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void fade76(s32 mode, f32 t)
{
    if (D_002DA048 != mode)
        func_00176F40(mode, t);
}

static inline s32 isOff76(P76 *p)
{
    return !(p->flags & 1);
}

static inline s32 isOn76(P76 *p)
{
    return p->flags & 1;
}

void func_00176C60(void)
{
    M76 view;
    M76 mtx;
    u32 i;
    P76 *p = ((G76 *)D_0031BEB4.unk0)->q->p;

    if (!p)
        return;
    if (D_0030CD28 && isOn76(p))
        fade76(2, 0.15f);
    else if (!D_0030CD28 && isOff76(p))
        fade76(1, 0.15f);
    else if (!D_0030CD28 && isOn76(p))
        return;
    func_00283618();
    if (D_0030CD00) {
        func_002756A8(D_0030CD18, 0);
        func_002756A8(D_0030CD1C, 0);
        func_002756A8(D_0030CD20, 1);
        func_0028C990(&mtx);
        func_0028DF00(&mtx, 0.0f, 3.14159f, 0.0f);
        copy76(mtx.m[3], D_0030CD08);
        func_00274ED8(D_0030CD04, &mtx, 0);
        func_002751D8(D_0030CD04);
        func_002780D0(D_0030CD04, 0);
    }
    func_00283618();
    func_00277010(D_00327A88, &view);
    func_00283900(D_00327A88, &view);
    func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0028C990(&view);
    func_002839D8(&view);
    func_0028AE48();
    func_00285008(1);
    for (i = 0; i < D_00338B10->count; i++) {
        H76 *h = D_00338B10->list[i].e->h;
        if (h) {
            A76 *a = h->a;
            if (a) {
                a->x->y->unk18 = func_00262A00(a->x->y->z, 1);
                func_002AAA48((char *)a->x->y + 0x10);
                a->x->y->z->count--;
                func_002915E0(a->x->unk2C, 0xFFFF);
            }
        }
    }
    func_002850A0();
    if (D_0030CD00) {
        func_002756A8(D_0030CD18, 1);
        func_002756A8(D_0030CD1C, 1);
        func_002756A8(D_0030CD20, 0);
        func_00274ED8(D_0030CD04, &mtx, 0);
        func_002780D0(D_0030CD04, 0);
    }
}
