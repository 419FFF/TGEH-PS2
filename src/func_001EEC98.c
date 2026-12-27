#include "common.h"

#define S D_00328220
typedef struct { float x, y, z, w; } Vec4;
typedef struct { Vec4 r[4]; } Mtx;
typedef struct { char pad0[0x14]; char x14; char pad15[0x17]; int x2c; } GObj;
typedef struct { float x, y, z, w; } F4;
typedef struct {
  char pad0[0xb0]; float xb0; char padb4[0xc]; Mtx mtx;
  GObj *x100, *x104, *x108, *x10c, *x110, *x114;
  F4 v118; F4 v128; int x138; GObj *x13c; char pad140[0x10]; int x150; GObj *x154;
  char pad158[0x9c]; float x1f4, x1f8, x1fc;
} Horse;
typedef struct {
  Horse e[4]; char pad800[0x50]; int x850; int x854; int x858; GObj *x85c; int x860;
  char pad864[8]; int waterA[3]; int waterB[3];
} Scene;
extern Scene D_00328220;
extern int D_0031BF58[];
extern char D_002F14D0[], D_002F15F8[], D_002F1610[], D_002F1628[], D_002F1640[], D_002F1658[], D_002F1660[], D_002F1668[], D_002F1670[], D_002F1678[], D_002F1688[], D_002F1698[], D_002F16A8[], D_002F16C0[], D_002F16D8[], D_002F16F0[], D_002F1708[], D_002F1720[], D_002F1730[], D_002F1740[], D_002F1750[], D_002F1758[], D_002F1768[], D_002F1770[], D_002F1778[], D_002F1788[], D_002F1798[], D_002F17A0[], D_002F17A8[], D_002F17B0[], D_002F17C0[], D_002F17D0[], D_002F17E0[], D_002F17F0[], D_002F17F8[], D_002F1808[], D_002F1818[], D_002F1820[], D_002F1828[], D_002F1830[], D_002F1848[], D_002F1860[];
GObj *func_001C8008(char *);
GObj *func_001C8130(GObj *, char *);
int func_001C8738(char *);
int func_001C8758(GObj *, char *);
int func_001C8808(GObj *, char *);
void func_001C90B8(GObj *);
int func_001CDC80(GObj *, char *);
void func_0026D990(int);
void func_0026D9D0(void);
void func_00275280(int, void *);
void func_00275358(int, void *);
int func_00275660(int, char *, int);
void func_002756A8(int, int);
void func_00288C08(char *);
void func_0028BBF8(void *, void *, void *);
float sqrtf(float);
int func_002C6228(char *, const char *, ...);
void func_001EEC98(void)
{
  Mtx m;
  Mtx m1;
  Mtx m2;
  Vec4 d;
  char name[0x100];
  GObj *level;
  int i;
  func_0026D990(D_0031BF58[0]);
  level = func_001C8008(D_002F14D0);
  S.x85c = level;
  S.e[0].x100 = func_001C8008(D_002F15F8);
  S.e[1].x100 = func_001C8008(D_002F1610);
  S.e[2].x100 = func_001C8008(D_002F1628);
  S.e[3].x100 = func_001C8008(D_002F1640);
  for (i = 0; i < 4; i++)
  {
    Horse *h = &S.e[i];
    char *base = (char *) (&S);
    h->x10c = func_001C8130(h->x100, D_002F1658);
    h->x104 = func_001C8130(h->x100, D_002F1660);
    h->x108 = func_001C8130(h->x100, D_002F1668);
    h->x110 = func_001C8130(h->x104, D_002F1670);
    h->x114 = func_001C8130(h->x108, D_002F1670);
    func_00275280(h->x104->x2c, &S.e[i].mtx);
    h->x10c->x14 = 0;
    func_00275358(h->x110->x2c, &m);
    {
      F4 *q = (F4 *) (base + 0x118);
      F4 *p = (F4 *) ((i << 9) + (char *) q);
      p->x = m.r[3].x;
      p->y = m.r[3].y;
      p->z = m.r[3].z;
      p->w = m.r[3].w;
      q++;
    }
    func_00275358(h->x114->x2c, &m);
    h->v128.x = m.r[3].x;
    h->v128.y = m.r[3].y;
    h->v128.z = m.r[3].z;
    h->v128.w = m.r[3].w;
    h->x138 = func_00275660(h->x108->x2c, D_002F1678, 0x18);
    h->x150 = func_00275660(h->x108->x2c, D_002F1688, 0x18);
    h->x13c = func_001C8130(h->x108, D_002F1698);
    h->x154 = func_001C8130(h->x108, D_002F16A8);
    func_00275280(h->x114->x2c, &m1);
    func_00275280(h->x10c->x2c, &m2);
    func_0028BBF8(&d, &m2.r[3], &m1.r[3]);
    h->x1f4 = 0.0f;
    h->x1f8 = d.y;
    h->x1fc = -sqrtf((d.x * d.x) + (d.z * d.z));
    if (i == 0) func_00288C08(D_002F16C0);
    if (i == 1) func_00288C08(D_002F16D8);
    if (i == 2) func_00288C08(D_002F16F0);
    if (i == 3) func_00288C08(D_002F1708);
    *((int *) (((char *) h) + 0x200)) = func_001CDC80(h->x10c, D_002F1720);
    *((int *) (((char *) h) + 0x204)) = func_001CDC80(h->x10c, D_002F1730);
    *((int *) (((char *) h) + 0x208)) = func_001CDC80(h->x10c, D_002F1740);
    func_00288C08(D_002F1750);
  }
  func_002756A8(func_00275660(S.e[0].x10c->x2c, D_002F1758, 0), 0);
  func_002756A8(func_00275660(S.e[0].x10c->x2c, D_002F1768, 0), 0);
  func_002756A8(func_00275660(S.e[0].x10c->x2c, D_002F1770, 0), 0);
  func_002756A8(func_00275660(S.e[0].x10c->x2c, D_002F1778, 0), 0);
  func_002756A8(func_00275660(S.e[0].x10c->x2c, D_002F1788, 0), 0);
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F1798));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17A0));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17A8));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17B0));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17C0));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17D0));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17E0));
  func_001C90B8(func_001C8130(S.e[0].x10c, D_002F17F0));
  func_002756A8(func_00275660(S.e[1].x10c->x2c, D_002F17F8, 0), 0);
  func_002756A8(func_00275660(S.e[1].x10c->x2c, D_002F1808, 0), 0);
  func_002756A8(func_00275660(S.e[2].x10c->x2c, D_002F1818, 0), 0);
  S.x850 = func_001C8758(level, D_002F1820) + 4;
  S.e[0].xb0 = 1500.0f;
  S.e[1].xb0 = 1400.0f;
  S.e[2].xb0 = 1300.0f;
  S.e[3].xb0 = 1200.0f;
  S.x860 = func_00275660(S.x85c->x2c, D_002F1828, 0x18);
  for (i = 0; i != 3; i++)
  {
    func_002C6228(name, D_002F1830, i + 1);
    S.waterA[i] = func_001C8738(name);
    func_002C6228(name, D_002F1848, i + 1);
    S.waterB[i] = func_001C8738(name);
  }
  for (i = 0; i < 10; i++)
  {
    func_002C6228(name, D_002F1860, i + 1);
    ((int *) (&S))[i] = func_001C8808(level, name);
  }
  func_0026D9D0();
  S.x858 = 0;
}
