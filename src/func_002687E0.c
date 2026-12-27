#include "common.h"

typedef unsigned int Q275 __attribute__((mode(TI)));
typedef struct { Q275 q[4]; } Mtx275;
typedef struct { char pad0[0x20]; u16 flags; u8 pad22; u8 cur; char pad24[0x1C]; Mtx275 m[1]; } Obj275;
void func_00274958(Obj275 *);

void func_00275280(Obj275 *obj, Mtx275 *out) {
    if (obj && out) {
        if (obj->flags & 2) {
            func_00274958(obj);
        }
        *out = obj->m[obj->cur];
    }
}

double func_002C6308(s32);
typedef struct { f32 x, y; } V271;
typedef struct { char pad0[0x88]; V271 v[4]; char padA8[8]; s32 flag; } O271;
typedef struct { s32 a, b; } P271;

void func_00271920(O271 *o, P271 *s) {
    u32 i;
    if (o->flag) {
        for (i = 0; i < 4; i++) {
            if (!s[i].a) break;
            o->v[i].x = func_002C6308(s[i].a);
            o->v[i].y = func_002C6308(s[i].b);
        }
    }
}

extern u32 D_00342E18[];
extern s32 D_00342E1C[];
extern s32 D_00342E20[];
extern s32 D_00343140[];
extern s32 D_00343148[];
extern s32 D_00343154[];
extern s32 D_00343158[];
extern s32 D_00343160[];
void func_0026E310(s32);
void func_002A9CE0(s32);
void func_00274058(s32);
void func_00278250(s32);

void func_0027A1A8(void) {
    u32 i;
    if (D_00343148[0] != 0) {
        func_0026E310(D_00343140[0]);
    }
    func_002A9CE0(D_00343160[0]);
    func_00274058(D_00343154[0]);
    func_00274058(D_00343158[0]);
    for (i = 0; i < D_00342E18[0]; i++) {
        func_00278250(D_00342E20[i]);
    }
    D_00342E18[0] = 0;
    D_00342E1C[0] = 0;
}

s32 func_0027C4A0(s32, s32);
typedef struct { char pad0[0x48]; s32 n; s32 *list; } O2687;

s32 func_002687E0(O2687 *o, s32 key) {
    s32 i;
    for (i = 0; i < o->n; i++) {
        if (func_0027C4A0(o->list[i], key) == 0) {
            return o->list[i];
        }
    }
    return 0;
}
