#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_00163498;
typedef struct { Vec_00163498 a, b, c; f32 pad30[3]; s32 kind; } Tri_00163498;
typedef struct {
    Tri_00163498 *tris;
    u32 count;
    s32 max;
    s32 size;
    s32 unk10, unk14, unk18, unk1C, unk20;
    f32 unk24, unk28, unk2C, unk30;
} Work_00163498;

extern "C" Work_00163498 D_002DCE08;
extern "C" Tri_00163498 *D_00327AA8;
extern "C" s32 *D_002D9D4C;
extern "C" u32 D_002D9D50;

extern "C" s32 func_00163290(s32, s32, Vec_00163498 *);
extern "C" void func_00263228(s32, Vec_00163498 *, Vec_00163498 *, Vec_00163498 *, Vec_00163498 *, Vec_00163498 *, s32);

static inline void set_00163498(Work_00163498 *w, Tri_00163498 *tris, s32 max, s32 size, s32 flag)
{
    w->unk10 = flag;
    w->unk14 = 0;
    w->unk18 = 0;
    w->unk1C = 0;
    w->unk20 = 0;
    w->tris = tris;
    w->max = max;
    w->size = size;
    w->count = 0;
    w->unk2C = 0.0f;
    w->unk28 = 0.0f;
    w->unk24 = 0.0f;
    w->unk30 = 0.0f;
}

static inline void clear_00163498(void)
{
    D_002DCE08.unk10 = 0;
    D_002DCE08.unk14 = 0;
    D_002DCE08.unk18 = 0;
    D_002DCE08.unk1C = 0;
    D_002DCE08.unk20 = 0;
    D_002DCE08.tris = 0;
    D_002DCE08.max = 0;
    D_002DCE08.size = 0;
    D_002DCE08.count = 0;
    D_002DCE08.unk2C = 0.0f;
    D_002DCE08.unk28 = 0.0f;
    D_002DCE08.unk24 = 0.0f;
    D_002DCE08.unk30 = 0.0f;
}

static inline void copy_00163498(Vec_00163498 *d, Vec_00163498 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

extern "C" s32 func_00163498(s32 p1, Vec_00163498 *p2, Vec_00163498 *p3)
{
    Vec_00163498 hit;
    Vec_00163498 pos;
    bool result = false;
    u32 i, j;

    copy_00163498(&pos, p2);
    for (i = 0; i < D_002D9D50; i++) {
        set_00163498(&D_002DCE08, D_00327AA8, 1000, 0x40, 1);
        copy_00163498(&hit, &pos);
        if (func_00163290(D_002D9D4C[i], p1, &hit)) {
            u32 count = D_002DCE08.count;
            Tri_00163498 *tris = D_002DCE08.tris;

            for (j = 0; j < count; j++) {
                if (tris[j].kind != 0x11) {
                    if (!p3) {
                        clear_00163498();
                        return 1;
                    }
                    func_00263228(p1, &pos, &tris[j].a, &tris[j].b, &tris[j].c, &pos, 0);
                    result = true;
                }
            }
        }
        set_00163498(&D_002DCE08, 0, 0, 0, 0);
    }
    if (p3)
        copy_00163498(p3, &pos);
    return result;
}
