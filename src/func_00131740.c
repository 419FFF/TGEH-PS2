#include "common.h"

typedef struct { s32 a, b; f32 c; } AnimDesc;
typedef struct { s32 anim; u32 state; AnimDesc *desc; } Sub;
typedef struct { f32 v; char pad[0x14]; } Ent;
typedef struct { s32 pad[3]; u32 count; Ent *ents; } Pads;
typedef struct { char pad[0x18]; u16 a, b; f32 c; } Info;
extern Pads *D_0031BEC4[];
extern void func_001316E8(void *, void *);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern s32 func_001CE448(s32);
extern s32 func_001CE6E0(s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern f32 func_001CE968(void *);
extern void func_001CE9A0(void *, f32);
extern s32 func_001CE9C8(void *);

void func_00131740(u8 *a, s32 *p)
{
    Sub *s = (Sub *)(p + 0xD0);
    u32 i;

    switch (s->state) {
    case 0:
        if (func_001CE6E0(*(s32 *)(p + 0xD0))) {
            void *m = a + 0x64;
            f32 f = func_001CE968(m);
            Info *info = **(Info ***)(*(u8 **)(a + 0x84) + 0x10);
            func_001CE8E0(m, 1, info->a, info->b, info->c, 0.0f);
            func_001CE9A0(m, f);
            s->state = 1;
        }
        break;
    case 1:
        if (!func_001CE9C8(a + 0x64)) {
            func_001CE058(p[0xD0], 1, s->desc->a, s->desc->b, s->desc->c, 0.0f);
            s->state = 2;
        }
        break;
    case 2:
        if (!func_001CE448(p[0xD0])) {
            func_001316E8(a, p);
            p[0] = 0x10;
            return;
        }
        break;
    }
    for (i = 0; i < D_0031BEC4[0]->count; i++) {
        if (D_0031BEC4[0]->ents[i].v != 0.0f) {
            func_001316E8(a, p);
            p[0] = 0x10;
            return;
        }
    }
}
