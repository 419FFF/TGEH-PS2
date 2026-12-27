#include "common.h"

typedef struct { s32 a; u8 b; u8 pad[0xF]; } Ea218580;
typedef struct { s32 a; s32 b; u8 c; u8 pad9[0xB]; s32 d; u8 pad18[8]; } Eb218580;
typedef struct { u8 r, g, b, a; } Col218580;
typedef struct {
    u8 pad0[0xD804];
    Col218580 cur;
    Col218580 def;
    u8 padD80C[0xDA8C - 0xD80C];
    f32 x;
    u8 padDA90[8];
    s32 e;
    s32 f;
    u8 padDAA0[0xDCF4 - 0xDAA0];
    Ea218580 a[0x96];
    u8 padE8AC[0xE960 - 0xDCF4 - 0x96 * 0x14];
    Eb218580 b[0x32];
} S218580;
extern S218580 *D_003324D0;
extern f32 D_0031BDAC;
void func_00218A58(void);
void func_002170F8(void *, s32);

void func_00218580(void) {
    S218580 *s = D_003324D0;
    u32 i;

    for (i = 0; i < 0x96; i++) {
        s->a[i].b = 0;
        s->a[i].a = 0;
    }
    for (i = 0; i < 0x32; i++) {
        s->b[i].c = 0;
        s->b[i].a = 0;
        s->b[i].b = 3;
        s->b[i].d = 0;
    }
    func_00218A58();
    s->x = D_0031BDAC + 160.0f;
    s->e = 0;
    s->f = 1;
    s->cur.r = s->def.r;
    s->cur.g = s->def.g;
    s->cur.b = s->def.b;
    s->cur.a = s->def.a;
    func_002170F8(&s->cur, 1);
}
