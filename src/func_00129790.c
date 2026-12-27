#include "common.h"

typedef struct { char p[0xC]; } E129790;
typedef struct { E129790 e[201]; s32 count; } L129790;
typedef struct { s32 v[10]; } Hits129790;
typedef struct { char p0[0x40]; char pos[0x26C]; f32 p2AC[4]; s32 f2BC; char p2C0[0xEC]; f32 f3AC; char p3B0[8]; Hits129790 hits; } Obj129790;
typedef struct { char p[0xF4]; f32 x; f32 y; f32 z; } Pl129790;
extern s32 D_002D9CDC;
extern char D_002E6B78[];
extern L129790 D_00300B08;
extern s32 D_00339180[];
void func_001249E8(void *, void *, void *, f32, f32, s32);
void func_00167860(void);
void func_00198838(s32);
s32 func_001CE448(s32);
void func_00254048(s32, s32, s32);
void *func_002C5700(void *, s32, u32);
void func_002D47E0(char *, s32);
f32 sqrtf(f32);

static inline f32 flatLength(Pl129790 *p) {
    return sqrtf(p->x * p->x + p->z * p->z);
}

static inline void pound(L129790 *list, Obj129790 *obj, f32 t) {
    s32 i;

    func_002D47E0(D_002E6B78, list->count);
    for (i = 0; i != list->count; i++) {
        func_001249E8(&list->e[i], &obj->hits, obj->pos, t, 200.0f, 4);
        func_001249E8(&list->e[i], &obj->hits, obj->pos, 400.0f, 80.0f, 5);
    }
}

void func_00129790(void *unused, Obj129790 *obj, s32 *jump, f32 t) {
    if (!func_001CE448(obj->f2BC)) {
        *jump = 5;
        return;
    }
    if (D_002D9CDC == 0 && obj->f3AC < t) {
        Hits129790 *hits;

        if (jump[1] == 8) {
            func_00198838(D_0031BEB4.unk0);
        }
        D_002D9CDC = 1;
        hits = &obj->hits;
        func_00167860();
        func_002C5700(hits, 0, sizeof(obj->hits));
        t = flatLength((Pl129790 *)D_0031BEB4.unk0);
        pound(&D_00300B08, obj, t);
        func_00254048(D_00339180[0], D_0031BEB4.unk0, 0);
    }
}
