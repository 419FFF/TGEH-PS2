#include "common.h"

typedef struct 
{
  u8 pad0[0x18];
  u16 u18;
  u8 pad1A;
  u8 u1B;
  u8 pad1C[0xC];
  s32 f28;
  u8 pad2C[4];
  u8 n30;
  u8 pad31[0xB];
  f32 f3C;
  s32 f40[4];
} Anim24BCD0;
typedef struct 
{
  u8 pad0[0x10];
  u16 f10;
  u8 f12;
  u8 pad13[0x2C - 0x13];
  s32 f2C;
  u8 pad30[0x68 - 0x30];
  u8 node[0x10];
  Anim24BCD0 *anim;
  s32 f7C;
  s32 f80;
  s32 f84;
  u8 pad88[0xC];
  f32 f94;
  f32 f98;
  u8 pad9C[0x14];
  s32 fB0;
  u8 fB4;
  u8 padB5[3];
  s32 fB8;
  s32 fBC[4];
  u8 padCC[0x44];
} __attribute__((aligned(16))) Obj24BCD0;
extern s32 func_0023FCD0(s8 *);
extern Obj24BCD0 *func_0026DD50(s32, s32, s32);
extern void func_0026CE68(void *, void *, void *);
extern void func_0024B0C0(Obj24BCD0 *, s32, s32);
extern s32 func_0024B0E8(Anim24BCD0 *, s32);
extern void func_0024B1D8(Obj24BCD0 *, Obj24BCD0 *, s32);
extern void func_0024BB90(Anim24BCD0 *, s32 *, s32, s32, s32);
extern s32 func_00273E00(char *, s32, s32);
extern f32 *func_001C8248(Obj24BCD0 *, char *, s32);
extern s32 D_002DC7B0;
extern s32 D_002DC7E8;
extern s32 D_002DCBA0;
extern u8 D_002DCBB4;
extern char D_002F8B20[];
extern char D_002F8B28[];
extern char D_002F8B38[];
extern s32 D_00320058;
extern u8 D_00338BE0[];
extern s32 D_00338C10;
extern s32 D_003413F8[];
inline static s32 Cur24BCD0(void)
{
  return D_00320058;
}

Obj24BCD0 *func_0024BCD0(s8 *name, Obj24BCD0 *src, s32 owner)
{
  s32 local = 0;
  Obj24BCD0 *p;
  f32 *pf;
  int new_var;
  s32 i;
  s32 flag;
  u16 f;
  if ((*name) != 0)
  {
    local = func_0023FCD0(name);
  }
  f = src->f10;
  new_var = f & 1;
  if (((owner == Cur24BCD0()) && new_var) && (0 == local))
  {
    src->f10 = f & (~1);
  }
  p = func_0026DD50(0x110, 1, 1);
  *p = *src;
  p->f10 |= 0x4000;
  p->f12 = 9;
  func_0026CE68(D_00338BE0, p->node, p);
  D_002DCBA0++;
  p->f7C = owner;
  func_0024B0C0(p, 0x20, 0);
  func_0024B0C0(p, 0x10, p->f10 & 1);
  p->f80 = 0;
  if (D_002DC7B0 == 0)
  {
    p->f2C = func_00273E00(D_002F8B20, D_003413F8[0], 0xE0);
    p->fB8 = 0;
    return p;
  }
  if (D_002DCBB4 != 0xFF)
  {
    pf = func_001C8248(p, D_002F8B28, 0);
    if (pf != 0)
    {
      p->fB4 = (s32) (*pf);
    }
    else
    {
      p->fB4 = 0xFF;
    }
    p->fB4 &= D_002DCBB4;
  }
  else
  {
    p->fB4 = 1;
  }
  pf = func_001C8248(p, D_002F8B38, 0);
  if (((*pf) != 0.0f) && ((*pf) != ((f32) D_002DC7E8)))
  {
    p->fB4 = 0;
  }
  if (p->fB4 != 0)
  {
    func_0024B1D8(src, p, owner);
    func_0024B0C0(p, 8, func_0024B0E8(p->anim, 0x10));
    p->f94 = p->anim->f3C;
    p->f98 = 1.0f;
    p->fB0 = 0;
    if ((p->anim->u1B != 0) && (p->anim->u18 > p->anim->u1B))
    {
      p->fB8 = 0;
      p->f2C = D_00338C10;
      return p;
    }
    else
    {
      p->f2C = D_00338C10;
      if (p->f7C == D_00320058)
      {
        p->f84 = local;
      }
      flag = p->f10 & 1;
      func_0024BB90(p->anim, &p->fB8, p->anim->f28, flag, 0);
      for (i = 0; i < 4; i++)
      {
        p->fBC[i] = 0;
        if (((u8) (i + 1)) < p->anim->n30)
        {
          func_0024BB90(p->anim, &p->fBC[i], p->anim->f40[i], flag, i + 1);
        }
      }

    }
  }
  else
  {
    p->fB8 = func_00273E00(D_002F8B20, D_003413F8[0], 0xE0);
    p->f2C = D_00338C10;
  }
  return p;
}
