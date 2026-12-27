#include "common.h"

typedef struct { f32 a[3]; f32 b[3]; f32 d[3]; f32 t; } Fly1928;
typedef struct { u8 pad0[0xC]; u8 r, g, b, a; f32 unk10, unk14, unk18, unk1C, unk20, unk24; u8 pad28[8]; } Spr1928;
typedef struct { u8 pad0[0x14C]; Spr1928 *items; } Em1928;
typedef struct { u8 pad0[0xE0]; f32 pos[3]; f32 range[3]; s32 count; Fly1928 *flies; Em1928 *em; } Obj1928;
typedef struct { char name[0x80]; s32 unk80, unk84, unk88, unk8C, unk90, unk94; s32 pad98[4]; s32 unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0; s32 padC4[4]; s32 unkD4, unkD8, unkDC, padE0, unkE4, padE8, unkEC, unkF0; } Desc1928;
extern s32 D_0030E5D8;
extern Obj1928 *D_0030E658[32];
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
void *func_00273E00(s32, s32, s32);
void *func_0026DD50(s32, s32, s32);
Em1928 *func_0027BA20(char *, Desc1928 *);
void *func_002C5700(void *, s32, s32);
char *strcpy(char *, const char *);
inline static u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }
inline static u32 random32(void)
{
  u32 v;
  v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
  D_00346208[D_00346234--] = v;
  if (((u32) D_00346234) > 10) D_00346234 = 10;
  if (((u32) (--D_00346238)) > 10) D_00346238 = 10;
  return v;
}
inline static u32 random32b(void)
{
  u32 v;
  s32 n;
  v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
  D_00346208[D_00346234--] = v;
  if (((u32) D_00346234) > 10) D_00346234 = 10;
  n = *(volatile s32 *)&D_00346238 - 1;
  D_00346238 = n;
  if ((u32) n > 10) D_00346238 = 10;
  return v;
}
inline static f32 bitsToFloat(u32 b) { union { u32 u; f32 f; } c; c.u = b; return c.f; }
inline static f32 randomFloat(void) { return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f; }
inline static f32 randomFloatb(void) { return bitsToFloat((random32b() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

Obj1928 *func_001928B8(s32 parent, f32 *pos, f32 *range)
{
  Obj1928 *self;
  u32 i;
  Desc1928 desc;
  self = func_00273E00(parent, D_0030E5D8, 0x110);
  self->flies = func_0026DD50(1000, 1, 0);
  self->count = 25;
  self->pos[0] = pos[0];
  self->pos[1] = pos[1];
  self->pos[2] = pos[2];
  self->range[0] = range[0];
  self->range[1] = range[1];
  self->range[2] = range[2];
  for (i = 0; i < 25; i++) {
    Fly1928 *p = &self->flies[i];
    p->a[0] = (self->pos[0] - self->range[0]) + ((self->range[0] * randomFloat()) * 2.0f);
    p->a[1] = (self->pos[1] - self->range[1]) + ((self->range[1] * randomFloat()) * 2.0f);
    p->a[2] = (self->pos[2] - self->range[2]) + ((self->range[2] * randomFloat()) * 2.0f);
    p->b[0] = (self->pos[0] - self->range[0]) + ((self->range[0] * randomFloat()) * 2.0f);
    p->b[1] = (self->pos[1] - self->range[1]) + ((self->range[1] * randomFloat()) * 2.0f);
    p->b[2] = (self->pos[2] - self->range[2]) + ((self->range[2] * randomFloatb()) * 2.0f);
    p->d[0] = p->a[0] - p->b[0];
    p->d[1] = p->a[1] - p->b[1];
    p->d[2] = p->a[2] - p->b[2];
    p->t = randomFloatb();
  }
  func_002C5700(&desc, 0, sizeof(desc));
  desc.unkA8 = 3;
  desc.unkAC = 3;
  desc.unkB0 = 3;
  desc.unkB8 = 4;
  desc.unkBC = 5;
  desc.unkB4 = 3;
  desc.unk90 = 2;
  desc.unk94 = 2;
  desc.unkF0 = 10;
  desc.unkE4 = 25;
  strcpy(desc.name, "sprites\\alpha.tga");
  desc.unk80 = 0; desc.unk84 = 0; desc.unk88 = 0; desc.unk8C = 0;
  desc.unkC0 = 0; desc.unkD8 = 0; desc.unkD4 = 0; desc.unkDC = 0; desc.unkEC = 0;
  self->em = func_0027BA20("flies", &desc);
  for (i = 0; i < 25; i++) {
    Spr1928 *s = &self->em->items[i];
    s->unk20 = 1.5f;
    s->unk24 = 1.0f;
    s->unk18 = 0; s->unk1C = 0;
    s->unk10 = 1.0f; s->unk14 = 1.0f;
    s->r = 0; s->g = 0; s->b = 0;
    s->a = 0xFF;
  }
  for (i = 0; i < 32; i++) {
    if (D_0030E658[i] == 0) { D_0030E658[i] = self; break; }
  }
  return self;
}
