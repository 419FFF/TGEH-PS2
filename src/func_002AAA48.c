#include "common.h"

typedef struct Obj2AAA48
{
  u8 pad0[0x30];
  void (*fn)(struct Obj2AAA48 *);
} Obj2AAA48;
typedef struct Sub2AAA48
{
  struct Sub2AAA48 *next;
  s32 unk4;
  s32 handle;
  Obj2AAA48 *obj;
} Sub2AAA48;
typedef struct 
{
  u8 pad0[8];
  unsigned long tex0;
} Gs2AAA48;
typedef struct 
{
  u8 pad0[0xC];
  Sub2AAA48 sub;
  u8 pad1C[8];
  u16 w;
  u16 h;
  u8 pad28[4];
  Gs2AAA48 *gs;
  u8 pad30[0x10];
  u32 unk40;
} Tex2AAA48;
typedef struct 
{
  u32 character;
  s32 wrap;
  Tex2AAA48 *tex[4];
  s32 flags[4];
  s32 part0;
  s32 part1;
  s32 unk30;
  u8 pad34[0x10];
  s32 unk44;
  s32 unk48;
  s32 mode;
  f32 alpha;
} Info2AAA48;
typedef struct 
{
  u16 count;
  u16 flags;
  u8 fmt[4];
  u8 blend[4];
  u8 ref[4];
  u8 mask[4];
} Rec2AAA48;
typedef struct 
{
  u32 v;
} __attribute__((packed)) W2AAA48;
typedef struct 
{
  u8 pad0[0x4C0];
  W2AAA48 tex[4];
  u8 fmtA[4];
  s8 fmtB[4];
  s32 count;
  s32 unk4DC;
  f32 unk4E0;
  u8 unk4E4;
  u8 pad4E5[7];
  s32 unk4EC;
  unsigned long alpha[4] __attribute__((packed));
  unsigned long test[4] __attribute__((packed));
  unsigned long clamp[4] __attribute__((packed));
  unsigned long tex0[4] __attribute__((packed));
  u8 pad570[8];
  W2AAA48 size[4];
  W2AAA48 col[4];
  s32 unk598;
  u8 pad59C[0x58];
  Sub2AAA48 **head;
  Sub2AAA48 *def;
  u8 pad5FC[0xC];
  u32 unk608;
} Ctx2AAA48;
extern Ctx2AAA48 D_003438A0;
extern u8 D_002DF410[][13];
extern unsigned long D_002DF348[];
extern u8 D_002DF4C0[];
extern Rec2AAA48 D_002DF140[];
extern s32 D_002DD358;
extern s32 D_00342D50;
extern s32 func_002848E8(void);
extern Sub2AAA48 *func_00285C58(Sub2AAA48 *, Obj2AAA48 *);
extern f32 sqrtf(f32);
inline static unsigned long setTest(u32 ate, u32 atst, u32 aref, u32 zte, u32 ztst)
{
  return (((((unsigned long) ate) | (((unsigned long) atst) << 1)) | (((unsigned long) aref) << 4)) | (((unsigned long) zte) << 16)) | (((unsigned long) ztst) << 17);
}

inline static void setB(s32 v)
{
  Ctx2AAA48 *g = &D_003438A0;
  g->fmtB[0] = v;
  g->fmtB[1] = v;
  g->fmtB[2] = v;
  g->fmtB[3] = v;
}

inline static void setA(s32 v)
{
  Ctx2AAA48 *g = &D_003438A0;
  g->fmtA[0] = v;
  g->fmtA[1] = v;
  g->fmtA[2] = v;
  g->fmtA[3] = v;
}

void func_002AAA48(Info2AAA48 *info)
{
  s32 type = D_002DF410[info->part1][info->part0] & 0x7F;
  unsigned long alpha = D_002DF348[type];
  int new_var3;
  s32 ate;
  Ctx2AAA48 *new_var;
  s32 ztst;
  s32 v;
  s32 mode;
  Rec2AAA48 *rec;
  u32 count;
  u8 *new_var2;
  s32 flags;
  u32 i;
  if (((u32) (type - 0x11)) < 4)
  {
    alpha |= ((unsigned long) ((u32) (info->alpha * 128.0f))) << 32;
  }
  D_003438A0.alpha[0] = alpha;
  D_003438A0.unk598 = (D_002DF410[info->part1][info->part0] & 0x80) && (info->character != 0);
  ;
  ate = info->unk30 != 0;
  D_003438A0.unk4EC = !info->unk44;
  new_var3 = 0x7F;
  v = -new_var3;
  new_var2 = D_002DF4C0;
  if (!D_00342D50)
  {
    v = new_var3;
  }
  ztst = new_var2[info->unk48];
  switch (info->mode)
  {
    case 0:
      break;

    case 1:
      v = (s8) (-v);
      break;

    default:
      v = 0;
      break;

  }

  setB(v);
  if (info->character == 0x12)
  {
    if (info->character)
    {
      D_003438A0.fmtB[1] = -v;
      info->tex[1] = (Tex2AAA48 *) D_002DD358;
    }
    else
    {
      D_003438A0.fmtB[1] = -v;
      info->tex[1] = (Tex2AAA48 *) D_002DD358;
    }
  }
  mode = 1;
  if (info->wrap != 0)
  {
    mode = (info->wrap == 1) ? (2) : (3);
  }
  setA(mode);
  rec = &D_002DF140[(info->character < 0x1A) ? (info->character) : (0x19)];
  flags = rec->flags;
  count = rec->count;
  ;
  D_003438A0.count = count;
  D_003438A0.unk4DC = (flags >> 4) & 1;
  if (flags & 0x20)
  {
    Ctx2AAA48 *g = &D_003438A0;
    do
    {
      g->unk4E0 = 1.9921875f;
    }
    while (0);
  }
  else
  {
    D_003438A0.unk4E0 = 1.0f;
  }
  for (i = 0; i < count; i++)
  {
    Sub2AAA48 *s;
    s32 f;
    s32 bit;
    s32 wms;
    s32 wmt;
    s32 m;
    f32 w;
    f32 h;
    D_003438A0.col[i].v = 0;
    m = rec->mask[i];
    if (m & 1)
    {
      D_003438A0.col[i].v = (*((u32 *) (&D_003438A0.col[i]))) | 0xFF;
    }
    if (m & 2)
    {
      D_003438A0.col[i].v = (*((u32 *) (&D_003438A0.col[i]))) | 0xFF00;
    }
    if (m & 4)
    {
      D_003438A0.col[i].v = (*((u32 *) (&D_003438A0.col[i]))) | 0xFF0000;
    }
    if (m & 8)
    {
      D_003438A0.col[i].v = (*((u32 *) (&D_003438A0.col[i]))) | 0xFF000000;
    }
    if (info->tex[i] != NULL)
    {
      info->tex[i]->unk40 = D_003438A0.unk608;
    }
    s = (info->tex[i] != NULL) ? (&info->tex[i]->sub) : (D_003438A0.def);
    if ((s->obj != NULL) && (s->obj->fn != NULL))
    {
      s->obj->fn(s->obj);
    }
    if (i == 0)
    {
      if (s->handle == 0)
      {
        s->handle = func_002848E8();
        s->next = *D_003438A0.head;
        *D_003438A0.head = s;
      }
      D_003438A0.test[0] = setTest(ate, 5, D_003438A0.unk4E4, 1, ztst);
      ztst = 2;
    }
    else
    {
      int blend = rec->blend[i];
      ate = rec->ref[i] != 0;
      D_003438A0.alpha[i] = D_002DF348[blend];
      D_003438A0.test[i] = setTest(ate, 5, rec->ref[i], 1, 2);
      s = func_00285C58(*((Sub2AAA48 **) (&D_003438A0.tex[i - 1])), s->obj);
    }
    bit = 1 << i;
    if (flags & bit)
    {
      D_003438A0.fmtA[i] = rec->fmt[i];
    }
    else
    {
      D_003438A0.fmtA[i] |= rec->fmt[i];
    }
    f = info->flags[i];
    w = 0;
    wmt = (f >> 1) & 1;
    wms = 1;
    if (!(f & 1))
    {
      wms = w;
    }
    D_003438A0.clamp[i] = ((unsigned long) wms) | (((unsigned long) wmt) << 2);
    D_003438A0.tex0[i] = (info->tex[i] != NULL) ? (info->tex[i]->gs->tex0) : (0);
    w = (info->tex[i] != NULL) ? ((f32) info->tex[i]->w) : (0.0f);
    h = (info->tex[i] != NULL) ? ((f32) info->tex[i]->h) : (0.0f);
    D_003438A0.size[i].v = (u32) sqrtf(w * h);
    D_003438A0.tex[i].v = (u32) s;
  }

}
