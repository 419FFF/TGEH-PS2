#include "common.h"

typedef struct Obj228 { char pad0[0x2C]; struct Obj228 *p2C; } Obj228;
typedef struct { Obj228 *obj; char pad4[8]; float x; char pad10[0x64]; } Ent228;
typedef struct { char pad0[0x2F0]; Ent228 ents[19]; char pad[0x2F0]; float spd; } Game228;
extern Obj228 *D_0031BF18;
extern Game228 *D_003364E4;
extern int D_002DC06C, D_002DC070, D_002DC074, D_002DC078;
extern int D_002DC010[], D_002F5670[];
extern float D_002DBF70[], D_002DBFC0[];
extern float D_003364B8, D_003364BC, D_003364C8;
extern int D_003364CC, D_003364D0, D_003364D4, D_003364D8;
void func_00227068(int, int);
void func_0024D2C0(int, int);

float func_00228BF8(float t)
{
  int i;
  float lo, hi;

  for (i = 0; i != 19; i++) {
    if (D_0031BF18 == D_003364E4->ents[i].obj)
      D_002DC074 = i;
    if (D_0031BF18 != 0 && *(Obj228 **)D_0031BF18->p2C->p2C == D_003364E4->ents[i].obj->p2C)
      D_002DC074 = i;
  }
  D_003364B8 = D_003364BC;
  D_003364BC = D_003364E4->ents[0].x;
  D_003364D8++;
  if (D_003364CC) {
    D_003364C8 += D_003364BC - D_003364B8;
    if (D_002DC074 == D_002DC010[D_002DC078]) {
      D_002DC06C = D_002DC074;
      D_003364CC = 0;
      if (D_002DC078 < 3) {
        D_003364D0 = 0;
        D_003364D4 = D_002F5670[D_002DC078];
        D_003364D8 = 0;
      }
    }
  } else if (D_002DC078 < 3) {
    if (D_003364D0 >= D_003364D4) {
      func_00227068(++D_002DC078, D_002DC074);
      if (D_002DC078 > 3)
        D_002DC078 = 3;
      D_003364D8 = 0;
      D_003364CC = 1;
      D_002DC070 = D_002DC010[D_002DC078];
      D_003364C8 = t;
      if (D_002DC078 == 1)
        *(float *)((char *)D_003364E4 + 0xB7C) = 1000.0f;
      if (D_002DC078 == 2)
        *(float *)((char *)D_003364E4 + 0xB7C) = 1100.0f;
      if (D_002DC078 == 3)
        *(float *)((char *)D_003364E4 + 0xB7C) = 1200.0f;
      func_0024D2C0(*(int *)((char *)D_003364E4 + 0xE30), 0);
    }
  }
  lo = D_003364E4->ents[D_002DC06C].x - D_002DBFC0[D_002DC06C];
  hi = D_003364E4->ents[D_002DC070].x + D_002DBF70[D_002DC070];
  if (D_003364C8 < t)
    D_003364C8 = t;
  if (D_003364CC)
    lo = D_003364C8;
  if (t < lo)
    t = lo;
  if (hi < t)
    t = hi;
  return t;
}
