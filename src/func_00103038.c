#include "common.h"

void *func_0026DD50(s32, s32, s32);
char **func_001C8248(void *, char *, s32);
s32 func_00275660(s32, char *, s32);
void func_00275280(s32, void *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void func_002C6228(char *, char *, ...);
s32 func_0024DD18(char *);
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern f32 D_002DAB30;
extern char D_002E41D0[];
extern char D_002E41E0[];
extern char D_002E41E8[];
extern char D_002E41F8[];
inline static u32 rnd(void)
{
  u32 v;
  u32 r;
  v = D_00346208[D_00346234];
  v += D_00346208[D_00346238];
  {u32 lo=v<<3; u32 hi=v>>29; D_00346208[D_00346234]=(r=lo|hi);}
  if ((--D_00346234) >= 11)
    D_00346234 = 10;
  if ((--D_00346238) >= 11)
    D_00346238 = 10;
  return r;
}

inline static f32 frnd(void)
{
  u32 i = (rnd() & 0x7FFFFF) | 0x3F800000;
  f32 f = *((f32 *) (&i));
  f -= 1.0f;
  return f;
}

inline static f32 frange(f32 lo, f32 hi)
{
  return (frnd() * (hi - lo)) + lo;
}

typedef struct 
{
  s8 pad0[0x40];
  s32 model;
  s32 unk44;
  f32 unk48;
  s32 unk4C;
  s32 unk50;
  u8 unk54;
} Spin;
typedef struct 
{
  s8 pad0[0xC];
  char *name;
  s8 pad10[0x2C - 0x10];
  s32 model;
  s8 pad30[0x110 - 0x30];
  Spin *spin;
} Ent;
void func_00103038(Ent *self)
{
  Spin *s;
  char buf[0x80];
  float new_var;
  float new_var2;
  f32 f;
  s = func_0026DD50(0x60, 1, 1);
  self->spin = s;
  strcpy(buf, *func_001C8248(self, D_002E41D0, 0));
  new_var = 1.0f;
  new_var2 = 0.75f;
  strcat(buf, D_002E41E0);
  s->model = func_00275660(self->model, buf, 0x18);
  f = frange(new_var2, new_var);
  if (rnd() & 1)
  {
    s->unk48 = ((D_002DAB30 * f) * 3.14159265f) * 2.0f;
  }
  else
  {
    s->unk48 = (((-D_002DAB30) * f) * 3.14159265f) * 2.0f;
  }
  s->unk44 = 0;
  func_00275280(s->model, s);
  func_002C6228(buf, D_002E41E8, self->name);
  s->unk4C = func_0024DD18(buf);
  func_002C6228(buf, D_002E41F8, self->name);
  s->unk50 = func_0024DD18(buf);
  s->unk54 = 0;
}
