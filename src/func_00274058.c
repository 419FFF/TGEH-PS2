#include "common.h"

void func_00274058(u8 *obj)
{
    extern void func_00274298(void *, int);
    extern void func_0026E310(void *);
    struct Node { int id; };
    struct Obj { u8 pad0[0x22]; u8 type; u8 pad23[5]; struct Node *list[4]; };
    struct Entry { int pad0[3]; void (*func)(void *); int pad10[3]; };
    extern struct Entry D_00341400[];
    unsigned int i;
    struct Obj *o = (struct Obj *)obj;

    for (i = 0; i < 4; i++) {
        while (o->list[i]) {
            func_00274298(o, o->list[i]->id);
        }
    }
    if (D_00341400[o->type].func) {
        (D_00341400 + o->type)->func(o);
    }
    func_0026E310(o);
}
