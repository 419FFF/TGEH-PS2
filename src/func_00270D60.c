#include "common.h"

extern double func_002C6308(char *);
extern int func_002C6328(char *);

typedef struct { char p0[0x2C]; int f2C; } Obj270;
typedef struct { Obj270 *obj; int flags; char p8[0xAE]; unsigned short b6; } Item270;
typedef struct { unsigned int count; int pad[3]; Item270 *items; } List270;
typedef struct { char p0[0x18]; int flags[4]; char p28[0xC]; float f34, f38, f3C, f40; char p44[0xC]; float f50; } Sub270;
typedef struct { char p0[0xB0]; Sub270 *sub; } Ent270;
typedef struct { char *a, *b; } Pair270;

void func_00270D38(Ent270 *e, unsigned char *v)
{
    Sub270 *s = e->sub;
    if (s)
        s->f50 = *v;
}

void func_00270D60(Ent270 *e, char **v)
{
    if (e->sub) {
        e->sub->f34 = func_002C6308(v[0]);
        e->sub->f38 = func_002C6308(v[1]);
        e->sub->f3C = func_002C6308(v[2]);
        e->sub->f40 = func_002C6308(v[3]);
    }
}

void func_00270800(List270 *l, char **v)
{
    int n = func_002C6328(*v);
    unsigned int i;
    if (n) {
        for (i = 0; i < l->count; i++) {
            l->items[i].flags |= 0x20000;
            l->items[i].b6 |= 1;
            l->items[i].obj->f2C = n;
        }
    }
}

void func_00271860(Ent270 *e, Pair270 *v)
{
    unsigned int i;
    if (e->sub) {
        for (i = 0; i < 4 && v[i].a; i++) {
            if (func_002C6328(v[i].a) == 0)
                e->sub->flags[i] |= 1;
            if (func_002C6328(v[i].b) == 0)
                e->sub->flags[i] |= 2;
        }
    }
}
