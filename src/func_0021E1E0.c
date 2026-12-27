#include "common.h"

typedef struct { f32 x, y, z, w; } EV;
typedef struct {
    u8 *info;
    s32 model;
    u8 pad8[8];
    u8 sub[0x30];
    EV unk40;
    u8 pad50[0x210];
    EV pos;
    u8 pad270[0x84];
    f32 angle;
} EPiece;
typedef struct {
    s32 unk0;
    f32 unk4;
    u8 pad8[0x98];
    u8 unkA0[0x330];
    s32 busy;
    u8 pad3D4[0x10BC];
    EPiece *piece;
    u8 pad1494[0xBC];
    EV v;
    u8 pad1560[0x10];
} EGame;
extern EGame D_003326C0;
extern EV D_00332688;
extern EV D_00332698;
extern f32 D_0031BDAC[];
extern char D_002F4708[];
void func_00212E00(void *, s32);
void func_0021D738(void *, EPiece *);
void func_0024D2C0(s32, s32);
s32 func_0024DD18(char *);
void func_0028BAC8(EV *, EV *, EV *);
void func_0028BBF8(EV *, EV *, EV *);
f32 func_0028BD08(EV *, EV *);

static inline void eset(EV *d, EV *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void emake(EV *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_0021E1E0(void) {
    EV c, a, d, b;
    EPiece *p = D_003326C0.piece;
    u8 *s = D_003326C0.unkA0;

    if (p != NULL && D_003326C0.busy == 0) {
        D_00332688.x = p->pos.x;
        D_00332688.y = p->pos.y;
        D_00332688.z = p->pos.z;
        D_00332698.x = D_003326C0.v.x;
        D_00332698.y = D_003326C0.v.y;
        D_00332698.z = D_003326C0.v.z;
        if (func_0028BD08(&p->pos, &D_003326C0.v) < 50.0f) {
            p->angle = 0.0f;
            func_0021D738(p->sub, p);
            func_0028BBF8(&c, &p->unk40, &p->pos);
            func_0028BAC8(&a, &D_003326C0.v, &c);
            eset(&p->unk40, &a);
            func_00212E00(p->sub, p->model);
            emake(&b, 0.0f, *(f32 *)(p->info + 0xF8), 0.0f);
            func_0028BAC8(&d, &p->unk40, &b);
            eset(&D_003326C0.v, &d);
            *(s32 *)(s + 0x32C) = 0;
            *((s8 *)&D_003326C0 + 0x155C) += 1;
            D_003326C0.piece = 0;
            func_0024D2C0(func_0024DD18(D_002F4708), 0);
            if (*((s8 *)&D_003326C0 + 0x155C) == 5) {
                D_003326C0.unk4 = D_0031BDAC[0];
            }
        }
    }
}
