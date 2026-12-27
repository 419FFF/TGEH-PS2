#include "common.h"

typedef struct { u16 type; u16 flags; char p4[0x18]; s32 h; } O25A;
extern void func_00262620(s32);
void func_0025A1C8(O25A *o) {
    func_00262620(o->h);
    o->flags |= 1;
}

typedef struct Obj256 Obj256;
typedef struct Node256 { struct Node256 *p0; struct Node256 *next; Obj256 *obj; } Node256;
struct Obj256 { u16 type; u16 pad; Node256 *head; s32 p8; u16 *def; char link[8]; };
typedef struct { s32 a[4]; void (*f10)(Obj256 *); void (*f14)(Obj256 *); } H256;
extern H256 D_00339430[];
extern void func_0026CE30(Obj256 *);
extern void func_0026E310(Obj256 *);

void func_00256848(Obj256 *o) {
    if (D_00339430[*o->def].f10)
        D_00339430[*o->def].f10(o);
    func_0026CE30(o);
    func_0026E310(o);
}

typedef struct G256 { u16 type; u16 pad; struct L256 *first; s32 p8, pC; char head[8]; } G256;
typedef struct L256 { struct L256 *p0; struct L256 *p4; Obj256 *obj; } L256;

void func_00256760(G256 *g) {
    while (g->first != (struct L256 *)g->head)
        func_00256848(g->first->obj);
    if (D_00339430[g->type].f14)
        D_00339430[g->type].f14((Obj256 *)g);
    func_0026E310((Obj256 *)g);
}

extern f32 D_00339248[], D_0033924C[];
extern s32 D_00339244[], D_00339250[], D_00339254[];
extern char D_002F9498[];
extern void func_00250D30(void);
extern void func_00250D38(void);
extern s32 func_00261D40(char *, s32);

void func_002550F0(void) {
    D_00339248[0] = 1.0f;
    D_0033924C[0] = 1.0f;
    D_00339250[0] = 0;
    D_00339244[0] = 0;
    func_00250D30();
    D_00339254[0] = func_00261D40(D_002F9498, 0);
    func_00250D38();
}
