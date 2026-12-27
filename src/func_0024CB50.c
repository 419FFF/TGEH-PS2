#include "common.h"

typedef struct Node_24CB50 Node_24CB50;
typedef struct Snd_24CB50 Snd_24CB50;
struct Node_24CB50 { Node_24CB50 *next; Snd_24CB50 *snd; };
typedef struct {
    char p0[8]; Node_24CB50 *list; char pC[0x24]; u8 count; char p31[7]; f32 unk38; char p3C[0x28]; f32 unk64; f32 unk68; char p6C[0x1C]; f32 unk88;
} Info_24CB50;
typedef struct { char p0[0x20]; u16 unk20; } Obj_24CB50;
typedef struct { char p0[0x2C]; Obj_24CB50 *obj; } Par_24CB50;
typedef struct { char p0[0x330]; f32 unk330; } Emit_24CB50;
typedef struct { s32 next, prev; } Link_24CB50;
struct Snd_24CB50 {
    char p0[0x78]; Info_24CB50 *info; Par_24CB50 *parent; s32 unk80; Emit_24CB50 *emit; Link_24CB50 link; char p90[4];
    f32 unk94; f32 unk98; f32 unk9C; s32 unkA0; f32 unkA4; f32 unkA8; f32 unkAC; f32 unkB0; s32 unkB4;
    s32 handle; s32 handles[4]; f32 unkCC; f32 vols[4]; s32 unkE0;
};

extern s32 D_002DC7B0, D_002DC7E4, D_002DC7EC;
extern f32 D_002DC7F0;
extern s32 D_002DCBAC;
extern s32 (*D_002DCBB0)(Snd_24CB50 *);
extern char D_00338BF0[], D_00338C00[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern s32 func_0024B0B0(Snd_24CB50 *, s32);
extern void func_0024B0C0(Snd_24CB50 *, s32, s32);
extern s32 func_0024B0E8(Info_24CB50 *, s32);
extern f32 func_0024B130(Snd_24CB50 *);
extern void func_0024BAD8(Snd_24CB50 *, s32, f32);
extern void func_0024BB50(Snd_24CB50 *, s32, f32);
extern s32 func_0024C498(Snd_24CB50 *);
extern void func_0024C548(Snd_24CB50 *);
extern void func_0024C6E0(Snd_24CB50 *);
extern void func_0024C740(Snd_24CB50 *);
extern void func_0024C9E0(Snd_24CB50 *);
extern void func_0024D438(Snd_24CB50 *);
extern s32 func_0024DBF0(Snd_24CB50 *);
extern void func_0024DE98(Snd_24CB50 *);
extern void func_0026CE08(void *, void *, void *);
extern void func_0027B2B8(s32, s32);
extern void func_0027B340(s32, f32);
extern void func_0027B4D0(s32, s32, f32);
extern f32 func_002BDAC8(f32, f32);

static inline u32 rnd(void) {
    union { u32 u; f32 f; } c;
    u32 *p;
    u32 sum;

    p = &D_00346208[D_00346234];
    sum = *p + D_00346208[D_00346238];
    D_00346234--;
    c.u = (sum << 3) | (sum >> 29);
    *p = c.u;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    if (--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return c.u;
}

static inline f32 ubits(u32 u) {
    union { u32 u; f32 f; } c;

    c.u = u;
    return c.f;
}

static inline f32 frand(void) {
    return ubits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_0024CB50(Snd_24CB50 *s, s32 queued) {
    if (D_002DC7B0 == 0) {
        return;
    }
    if (s->info != NULL && func_0024B0E8(s->info, 0x40) && D_002DC7E4 == 1) {
        return;
    }
    if (D_002DC7E4 == 2) {
        return;
    }
    if (D_002DCBB0 != NULL && D_002DCBB0(s)) {
        return;
    }
    if (s == NULL) {
        return;
    }
    s->unkB0 = 0.0f;
    s->unkAC = 1.0f;
    s->unk9C = 1.0f;
    if (queued) {
        if (s->link.prev != 0 || s->link.next != 0) {
            return;
        }
        func_0024B0C0(s, 2, 0);
        s->unkA8 = 0.0f;
        s->unkE0 = D_002DC7EC;
        func_0026CE08(D_00338C00, &s->link, s);
        D_002DCBAC++;
        return;
    }
    func_0024B0C0(s, 4, 0);
    if (s->parent != NULL) {
        func_0024B0C0(s, 4, (s->parent->obj->unk20 ^ 1) & 1);
    }
    if (func_0024B0B0(s, 8) == 0 && func_0024B0B0(s, 4) == 0) {
        return;
    }
    s->unkA8 = 1.0f;
    if (frand() < s->info->unk88) {
        return;
    }
    func_0024DE98(s);
    if (!func_0024C498(s)) {
        return;
    }
    if (!func_0024B0E8(s->info, 2) && D_002DC7F0 == 0.0f) {
        return;
    }
    if (!func_0024B0E8(s->info, 1) && D_002DC7F0 == 1.0f) {
        return;
    }
    func_0024C548(s);
    if (func_0024B130(s) >= s->info->unk38) {
        return;
    }
    func_0024D438(s);
    if (s->handle == 0) {
        Snd_24CB50 *best = NULL;
        f32 loud = func_0024B130(s);
        Node_24CB50 *node = s->info->list;
        s32 i;
        s32 a, b;

        while (node != NULL) {
            Snd_24CB50 *other = node->snd;

            if (other->handle != 0) {
                func_0024C740(other);
                if (!func_0024B0B0(other, 0x20) && !func_0024B0B0(other, 0x10)) {
                    f32 v;

                    if (func_0024DBF0(other)) {
                        best = other;
                        break;
                    }
                    v = func_0024B130(other);
                    if (loud < v) {
                        best = other;
                        loud = v;
                    }
                }
            }
            node = node->next;
        }
        if (best == NULL) {
            return;
        }
        func_0024D438(best);
        s->handle = best->handle;
        best->handle = 0;
        for (i = 0; i < 4; i++) {
            s->handles[i] = best->handles[i];
            best->handles[i] = 0;
        }
        a = func_0024B0B0(s, 0x10);
        func_0024B0C0(s, 0x10, func_0024B0B0(best, 0x10));
        func_0024B0C0(best, 0x10, a);
        b = func_0024B0B0(s, 0x20);
        func_0024B0C0(s, 0x20, func_0024B0B0(best, 0x20));
        func_0024B0C0(best, 0x20, b);
    }
    s->unkE0 = D_002DC7EC;
    func_0024DE98(s);
    func_0024C740(s);
    if ((func_0024B0B0(s, 0x20) != 0) | (func_0024B0B0(s, 0x10) != 0)) {
        func_0024B0B0(s, 0x20);
        func_0024B0B0(s, 0x10);
        func_0024C9E0(s);
        return;
    }
    func_0024C6E0(s);
    if (s->emit != NULL) {
        if (s->emit->unk330 != 0.0f && func_0024B0E8(s->info, 4)) {
            func_0027B2B8(s->handle, 1);
        } else {
            func_0027B2B8(s->handle, 0);
        }
    }
    func_0027B340(s->handle, 0.0f);
    if (s->unkCC != 0.0f) {
        if (s->info->count >= 2) {
            s32 i = (s32)(rnd() & 0xFFF) % (s->info->count - 1);
            s32 h;
            f32 t;

            h = s->handles[i];
            s->handles[i] = s->handle;
            s->handle = h;
            t = s->vols[i];
            s->vols[i] = s->unkCC;
            s->unkCC = t;
        }
        s->unkB0 = s->unkCC * func_002BDAC8(2.0f, (s->info->unk64 + frand() * s->info->unk68) / 12.0f);
        s->unkA4 = 1.0f;
        func_0024BAD8(s, 1, s->unk94);
        func_0024BB50(s, 1, s->unkB0 * s->unk98 * s->unk9C);
        func_0027B4D0(s->handle, queued, 1.0f);
        func_0026CE08(D_00338BF0, &s->link, s);
    }
}
