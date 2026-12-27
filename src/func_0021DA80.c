#include "common.h"

typedef struct { float x; char pad[0x14]; } E21D;
typedef struct { char pad[0x10]; E21D *elems; } I21D;
typedef struct { char pad[0x250]; float *f250; } O21D;
typedef struct {
  char pad0[4]; int x4; char pad8[8]; char x10[0x2F0];
  float x300; float x304; float x308; float x30C; int x310; char pad314[0xC];
  float x320; float x324; float x328; O21D *x32C; int x330;
} S21D;
typedef struct { char pad0[0xA0]; S21D sub; char pad[0x1568 - 0xA0 - sizeof(S21D)]; float x1568; float x156C; } G21D;
extern G21D D_003326C0;
extern I21D *D_0031BEC4[];
extern int D_003279B8[], D_003279BC[];
void func_001D2CB0(int);
void func_0021D8A0(void);
void func_0028C328(float *, float);
void func_0021E608(O21D *, float);
void func_0028C960(void *);
void func_0028DF00(void *, float, float, float);
void func_00212E00(void *, int);
void func_0021CE00(S21D *);
void func_0021E0F0(void);
void func_0021D880(O21D *, int);
void func_0021DA80(void)
{
  G21D *game = &D_003326C0;
  S21D *sub = &game->sub;
  O21D *old = sub->x32C;
  float amount;
  func_001D2CB0(1);
  amount = 1.0f;
  func_0021D8A0();
  if (!sub->x330)
    sub->x32C = 0;
  else if (sub->x32C)
    amount = 1.0f - *sub->x32C->f250;
  sub->x320 = -D_0031BEC4[0]->elems[D_003279B8[0]].x;
  sub->x324 = D_0031BEC4[0]->elems[D_003279BC[0]].x;
  sub->x310 = 0;
  sub->x308 += sub->x300 * amount * sub->x320;
  sub->x30C += sub->x304 * amount * sub->x324;
  func_0028C328(&sub->x308, game->x1568);
  sub->x30C += game->x156C;
  func_0021E608(sub->x32C, sub->x308);
  sub->x328 = (sub->x328 + sub->x320 * 0.1f) * 0.8f;
  if (sub->x328 > 0.69813174f)
    sub->x328 = 0.69813174f;
  else if (sub->x328 < -0.69813174f)
    sub->x328 = -0.69813174f;
  func_0028C960(sub->x10);
  func_0028DF00(sub->x10, 0.0f, sub->x328, 0.0f);
  func_00212E00(sub->x10, sub->x4);
  if (old == 0) {
    func_0021CE00(sub);
    func_0021E0F0();
  } else {
    func_0021D880(old, 0);
    func_0021CE00(sub);
    func_0021D880(old, 2);
  }
}
