#include "common.h"

typedef struct { f32 *p0[5]; f32 *data; } S19D_C;
typedef struct { u8 pad[0x2C]; S19D_C *c; } S19D_B;
typedef struct { u8 pad[0x50]; S19D_B *b; } S19D_A;
typedef struct { u8 pad[0x2C]; s32 *unk2C; } S19D_Obj;
typedef struct { S19D_Obj *obj; S19D_A *a; u32 serial; u32 time; } S19D_Entry;
extern S19D_Entry D_003109B0[];
extern u32 D_002DA384;
extern s32 D_0031BF14;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern void func_00275280(void *, void *);
extern void func_00274298(void *, s32);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void *func_0023F970(void *);
extern void func_00274660(void *, void *, s32);
extern void func_00260930(void *, s32 *);
extern void func_00260138(void *);

static inline u32 rnd19(void)
{
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline f32 bits19(u32 x)
{
    return *(f32 *)&x;
}

static inline f32 frnd19(void)
{
    return bits19((rnd19() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_0019D8F0(u8 *arg0, s32 arg1)
{
    f32 mtx[16];
    u32 best = 999999999;
    S19D_Entry *e = 0;
    u32 i;

    for (i = 0; i < 3; i++) {
        if (D_003109B0[i].time < best) {
            best = D_003109B0[i].time;
            e = &D_003109B0[i];
        }
    }
    func_00275280(*(void **)(arg0 + 0x2C), mtx);
    if (e->obj->unk2C != 0) {
        func_00274298(e->obj, *e->obj->unk2C);
    }
    func_00274ED8(e->obj, mtx, 0);
    func_002751D8(e->obj);
    func_00274660(*(void **)((u8 *)func_0023F970(*(void **)(arg0 + 0x2C)) + 0xE0), e->obj, 8);
    func_00260930(e->a, &arg1);
    func_00260138(e->a);
    e->time = D_002DA384++;
    if (arg1 != 0) {
        S19D_A *a = e->a;
        switch (D_0031BF14) {
        case 1:
            a->b->c->data[0] = frnd19() * 0.1f + 0.2f;
            a->b->c->data[1] = 1.0f;
            a->b->c->data[2] = frnd19() * 0.1f + 0.3f;
            a->b->c->data[3] = frnd19() * 0.1f + 0.1f;
            break;
        case 2:
        case 10:
            a->b->c->data[0] = 1.0f;
            a->b->c->data[1] = frnd19() * 0.1f + 0.8f;
            a->b->c->data[2] = frnd19() * 0.1f + 0.5f;
            a->b->c->data[3] = frnd19() * 0.2f + 0.1f;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            a->b->c->data[0] = frnd19() * 0.2f + 0.5f;
            a->b->c->data[1] = frnd19() * 0.2f + 0.5f;
            a->b->c->data[2] = frnd19() * 0.2f + 0.5f;
            a->b->c->data[3] = frnd19() * 0.2f + 0.1f;
            break;
        }
    }
}
