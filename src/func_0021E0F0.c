#include "common.h"

typedef struct { char p0[0x254]; float x; float y; char p25C[0x9C]; int f2F8; float f2FC; float f300; char p304[0xC]; } Ply21;
typedef struct { char p0[0x314]; float x; float y; char p31C[0x10]; Ply21 *cur; int f330; } Sub21;
typedef struct { char p0[0xA0]; Sub21 sub; char p3D4[0x540-0x3D4]; Ply21 players[5]; char pA[0x1490-0x540-5*0x310]; Ply21 *f1490; char p1494[0xC8]; signed char idx; char p155D[0x47]; float f15A4; float f15A8; } G21;
extern G21 D_003326C0;
extern char D_002F4720[];
float func_0028BCB0(float *, float *);
int func_0024DD18(void *);
void func_0024D2C0(int, int);
void func_00230368(int, float, float);

void func_0021E0F0(void)
{
  G21 *g = &D_003326C0;
  Sub21 *s = &g->sub;
  Ply21 *p = &g->players[g->idx];
  float a[4];
  float b[4];
  b[0] = s->x;
  b[1] = s->y;
  a[0] = p->x;
  a[1] = p->y;
  if (func_0028BCB0(a, b) < 70.0f && s->y > p->y && s->f330) {
    *(volatile float *)&g->f15A8 = 0.0f;
    *(volatile float *)&g->f15A4 = s->x;
    *(Ply21 * volatile *)&g->f1490 = p;
    s->cur = p;
    func_0024D2C0(func_0024DD18(D_002F4720), 0);
    func_00230368(p->f2F8, p->f2FC, p->f300);
  }
}
