#include "common.h"

typedef struct LEC { void *obj; u16 p4; u16 flags; int p8; struct LEC *next; } LEC;
typedef struct { char p0[0x22]; u8 idx; char p23[5]; LEC *list; char p2c[0xA4]; u16 flags; } OEC;
extern s32 D_0031BF20[];
extern s32 D_003413B8[];
extern void func_00272930();
extern void func_00272968();

void func_0023EC28(OEC *o)
{
  LEC *p;
  if ((o->flags ^ 1) & 1) {
    if (o->idx == D_003413B8[0]) {
      if (D_0031BF20[0])
        func_00272968(o, 3);
      else
        func_00272930(o);
    }
    for (p = o->list; p; p = p->next)
      if (!(p->flags & 8))
        func_0023EC28(p->obj);
  }
}

typedef struct { char p0[0x10]; volatile u16 flags; char p12[0x1A]; int x2c; } OEB;
typedef struct LEB { struct LEB *next; int p4; OEB *obj; } LEB;
typedef struct { LEB *head; int p4, p8; } SEB;
typedef struct { char p0[0xE0]; int xE0; char pE4[0x1C0]; SEB s[6]; } PEB;
extern int func_0023EA98();

int func_0023EB70(PEB *o)
{
  SEB *s;
  LEB *l;
  if (!func_0023EA98(o->xE0))
    return 0;
  s = o->s;
  do {
    for (l = s->head; l; l = l->next) {
      OEB *b = l->obj;
      if (b->flags & 0x40)
        continue;
      if ((b->flags ^ 1) & 1)
        continue;
      if (!func_0023EA98(b->x2c))
        return 0;
    }
    s++;
  } while (s < &o->s[6]);
  return 1;
}
