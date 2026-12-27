#include "common.h"

typedef struct { char pad0[0xb2]; short xb2; char padb4[0x10]; float xc4; } Elem;
typedef struct {
  char pad0[8]; Elem *e; int xc; char pad10[8]; short count; unsigned short x1a;
  char pad1c[0xc]; short x28; short x2a; char pad2c[0x100]; unsigned char x12c; char pad12d[3];
  int x130; int x134; int x138; int x13c; int x140; int x144; int x148; int x14c; int x150; int x154; int x158;
  char pad15c[0x108]; int x264;
} Obj;
void *func_002C5700(void *, int, int);
void func_0027E398(Obj *);
void func_0027DFA8(Obj *, int);
int func_0027E2A8(Obj *o)
{
  int i;
  if (o == 0)
    return 0;
  if (o->x1a != 0)
    func_0027E398(o);
  o->x130 = o->x12c;
  o->x13c = o->x28;
  o->x144 = 0;
  o->x148 = 0;
  o->xc = 0;
  o->x138 = 0;
  o->x14c = 0;
  o->x158 = 0;
  o->x154 = -1;
  o->x150 = -1;
  o->x264 = -1;
  func_0027DFA8(o, o->x2a);
  func_002C5700(o->e, 0, o->count * (sizeof(Elem)));
  for (i = 0; i < o->count; i++)
  {
    o->e[i].xc4 = 1.0f;
    o->e[i].xb2 = 0;
  }
  o->x1a = 1;
  return 1;
}
