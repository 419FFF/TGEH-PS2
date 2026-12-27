#include "common.h"

typedef struct { float m[4][4]; } Mtx_2085D8;
typedef struct { char pad[0x2C]; int x2C; } Obj_2085D8;
typedef struct {
  Obj_2085D8 *obj0;
  Obj_2085D8 *obj4;
  int state;
  int xC;
  char pad10[0x110];
  int x120;
  char pad124[0x1C40 - 0x124];
  int dir;
  int x1C44;
  int x1C48;
  char pad1C4C[0x1CBC - 0x1C4C];
  int x1CBC;
  char pad1CC0[0x1CE8 - 0x1CC0];
  int x1CE8;
  int x1CEC;
  char pad1CF0[4];
  int x1CF4;
  char pad1CF8[4];
  int x1CFC;
  float x1D00;
  char pad1D04[8];
  int x1D0C;
  int x1D10;
  int x1D14;
  char pad1D18[0x10];
  float angle;
} Game_2085D8;
typedef struct { float v; char pad[0x14]; } Ent_2085D8;
typedef struct { char pad[0x10]; Ent_2085D8 *ents; } Tbl_2085D8;
extern Game_2085D8 D_0032AD40;
extern float D_002DAB30;
extern float D_002DB1A4;
extern float D_002DB1AC;
extern float D_002DB1D0;
extern float D_0032CCC8;
extern float D_0032CCCC;
extern float D_0032CCD0;
extern float D_0032CCF4;
extern int D_002DB1C8;
extern int D_003279E4;
extern Tbl_2085D8 *D_0031BEC4;
extern char D_002F3740[];
void func_001C90B8(int);
void func_001E7EA0(int);
void func_00204408(void);
void func_00205130(void);
void func_00205280(void);
void func_00206720(void);
void func_00206EB8(void);
void func_00207710(void);
void func_00208120(void);
void func_00208438(void);
int func_0024DC88(void *, char *);
void func_0024D2C0(int, int);
void func_00274ED8(int, Mtx_2085D8 *, int);
void func_00275280(int, Mtx_2085D8 *);
void func_002756A8(int, int);
void func_0028C990(Mtx_2085D8 *);
void func_0028DDA0(Mtx_2085D8 *, float);
static inline int Rotate_2085D8(int dir, int turns)
{
  return ((dir + turns) & 3) + 1;
}
void func_002085D8(void)
{
  Mtx_2085D8 mtx;
  Mtx_2085D8 mtx2;
  int n;
  func_001C90B8(D_0031BEB4.unk0);
  func_002756A8(((Obj_2085D8 *) D_0031BEB4.unk0)->x2C, 0);
  D_002DB1A4 -= D_002DAB30;
  if (D_002DB1A4 < 0.0f)
    D_002DB1A4 = 0.0f;
  if (D_0032AD40.x1D14)
  {
    D_0032AD40.x1D00 -= D_002DAB30;
    if (D_0032AD40.x1D00 < 0.0f)
    {
      D_0032AD40.x1D00 = 0.0f;
      D_0032AD40.x1D14 = 0;
      D_0032AD40.x1CFC = 1;
      D_0032AD40.x1CF4 = 1;
      func_001E7EA0(7);
    }
    return;
  }
  if (D_0032AD40.x1C48)
    func_00208120();
  func_00208438();
  func_00205130();
  switch (D_0032AD40.state)
  {
    case 0:
    case 1:
      if (D_0032AD40.x1C44 || D_002DB1C8)
        func_00206EB8();
      switch (D_0032AD40.dir)
      {
        case 1:
          if (!D_002DB1C8) { D_0032AD40.x1D0C = 1; func_00207710(); }
          break;
        case 2:
          if (!D_002DB1C8) { D_0032AD40.x1D0C = 1; func_00206720(); }
          break;
        case 3:
          if (!D_002DB1C8) func_00205280();
          break;
        case 4:
          if (!D_002DB1C8) { D_0032AD40.x1D0C = 1; D_0032AD40.x1D10 = 1; func_00204408(); }
          break;
        case 0:
          D_0032AD40.x1D0C = 1;
          D_0032AD40.x1C44 = 1;
          break;
      }
      break;
    case 2:
      D_0032AD40.x1C44 = 0;
      func_00275280(D_0032AD40.obj0->x2C, &mtx);
      if (D_002DB1D0 < D_0032CCC8)
      {
        D_0032CCC8 -= D_002DB1D0;
        D_0032AD40.angle += D_002DB1D0 * D_0032CCCC;
      }
      else
      {
        D_0032CCC8 = 0.0f;
        D_0032CCD0 = 0.0f;
        D_0032CCF4 = 0.0f;
        D_0032AD40.state = 1;
        D_0032AD40.dir = Rotate_2085D8(D_0032AD40.dir, (int) D_0032CCCC - 1);
        switch (D_0032AD40.dir)
        {
          case 1:
            D_0032AD40.dir = 1;
            D_0032AD40.angle = 0.0f;
            break;
          case 2:
            D_0032AD40.dir = 2;
            D_0032AD40.angle = 1.5707964f;
            break;
          case 3:
            D_0032AD40.dir = 3;
            D_0032AD40.angle = 3.1415927f;
            break;
          case 4:
            D_0032AD40.dir = 4;
            D_0032AD40.angle = 4.712389f;
            D_0032AD40.x1CE8 = 0;
            break;
        }
        D_002DB1A4 = 1.0f;
      }
      break;
  }
  func_0028C990(&mtx);
  func_0028DDA0(&mtx, D_0032AD40.angle + (D_002DB1AC * 0.017453292f));
  func_00275280(D_0032AD40.obj4->x2C, &mtx2);
  mtx.m[3][0] = mtx2.m[3][0];
  mtx.m[3][1] = mtx2.m[3][1];
  mtx.m[3][2] = mtx2.m[3][2];
  func_00274ED8(D_0032AD40.obj0->x2C, &mtx, 1);
  if (D_0032AD40.x1C44)
  {
    n = 0;
    if (D_0032AD40.xC) n++;
    if (D_0032AD40.x120) n++;
    if (D_0032AD40.x1CBC) n++;
    if (D_0032AD40.x1CEC) n++;
    D_0032AD40.x1D14 = 0;
    if (n == 4)
    {
      D_0032AD40.x1D14 = 1;
      func_0024D2C0(func_0024DC88(D_0032AD40.obj4, D_002F3740), 0);
    }
    if (D_0031BEC4->ents[D_003279E4].v > 0.0f)
    {
      D_0032AD40.x1CFC = n > 0;
      if (n == 4)
        D_0032AD40.x1CF4 = 1;
      func_001E7EA0(7);
    }
  }
}
