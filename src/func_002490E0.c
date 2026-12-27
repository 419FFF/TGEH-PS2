#include "common.h"

typedef struct { f32 x, y, z; } V490;
typedef struct { char p0[0xC]; s32 key; char p10[0x40]; V490 v50; V490 v5C; V490 v68; char p74[0x1C]; u8 flag; char p91[3]; s32 x94; } O490;
extern O490 *func_002492E0(s32);
extern void func_0026CE08(void *, void *, void *);
extern void func_0026CE30(void *);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern void *func_0026DD50(s32, s32, s32);
extern void func_00275358(s32, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028C0A0(void *);
void func_0028C328(void *, f32);
extern s32 D_0031BF58[];
extern s32 D_00338BB0[];

static inline void set490(V490 *d, V490 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

O490 *func_002490E0(s32 key, s32 a, V490 *v, u8 flag, f32 f) {
    O490 *o;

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
    set490(&o->v5C, v);
    func_0028BBF8(&o->v68, &o->v5C, &o->v50);
    func_0028C0A0(&o->v68);
    func_0028C328(&o->v68, f);
    o->flag = flag;
    o->x94 = a;
    return o;
}
