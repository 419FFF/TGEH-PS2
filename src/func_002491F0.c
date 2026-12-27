#include "common.h"

typedef struct { f32 x, y, z; } V491;
typedef struct { char p0[0xC]; s32 key; char p10[0x70]; V491 pos; f32 f8C; u8 flag; char p91[3]; s32 x94; } O491;
extern O491 *func_002492E0(s32);
extern void func_0026CE08(void *, void *, void *);
extern void func_0026CE30(void *);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern void *func_0026DD50(s32, s32, s32);
extern void func_00275358(s32, void *);
extern s32 D_0031BF58[];
extern s32 D_00338BB0[];

static inline void set491(V491 *d, V491 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

O491 *func_002491F0(s32 key, s32 a, V491 *v, u8 flag, f32 f) {
    O491 *o;

    o = func_002492E0(key);
    if (o == 0) {
        func_0026D990(D_0031BF58[0]);
        o = func_0026DD50(0xA0, 1, 1);
        o->key = key;
        func_00275358(key, (char *)o + 0x10);
        func_0026D9D0();
    } else {
        func_0026CE30(o);
    }
    func_0026CE08(D_00338BB0, o, o);
    set491(&o->pos, v);
    o->f8C = f;
    o->flag = flag;
    o->x94 = a;
    return o;
}
