#include "common.h"

extern int func_00240758();
extern void func_001C7F48();
extern int func_001C8130();
extern int func_001C8008();
extern int func_001C85C8();
void func_00240A70(int *a0, char *a1, int *a2)
{
  char name[0x80];
  char path[0x80];
  char ext[0x80];
  if (func_00240758(a0, a1, name)) {
    func_001C7F48(a1, path, ext);
    a2[0] = func_001C8130(a0[3], path);
    a2[1] = func_001C85C8(a2[0], a1);
  } else {
    func_001C7F48(name, path, ext);
    a2[0] = func_001C8008(path);
    a2[1] = func_001C85C8(a2[0], ext);
  }
}

typedef struct LEC { void *obj; u16 p4; u16 flags; int p8; struct LEC *next; } LEC;
typedef struct { u16 b0 : 1; } FEC;
typedef struct { char p0[0x22]; u8 idx; char p23[5]; LEC *list; char p2c[0xA4]; FEC f; } OEC;
extern s32 D_0031BF20[];
extern s32 D_003413B8[];
extern void func_00272930();
extern void func_00272968();

void func_0023EC28(OEC *o)
{
  LEC *p;
  if (!o->f.b0) {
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

typedef struct { u16 b0 : 1; u16 b1 : 5; u16 b6 : 1; } FEB;
typedef struct { char p0[0x10]; FEB f; char p12[0x1A]; int x2c; } OEB;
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
  for (s = o->s; s < &o->s[6]; s++) {
    for (l = s->head; l; l = l->next) {
      OEB *b = l->obj;
      if (!b->f.b6 && b->f.b0 && !func_0023EA98(b->x2c))
        return 0;
    }
  }
  return 1;
}

extern u32 D_00338978[];
extern char *D_00338980[];
extern void func_0023E3D8();
extern void func_0023E488();
extern void func_00275408();

void func_0023EA08(void)
{
  u32 i;
  for (i = 0; i < D_00338978[0]; i++) {
    if (*(int *)(D_00338980[i] + 0x284)) {
      func_0023E3D8(D_00338980[i]);
      func_0023E488(1);
      func_00275408(*(int *)(D_00338980[i] + 0xE0));
      func_0023E488(0);
    }
  }
}
