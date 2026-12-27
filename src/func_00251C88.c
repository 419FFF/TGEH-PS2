#include "common.h"

extern int func_00251598(int, int *);
extern void func_0028D7F8(float *, int);
typedef struct { char p0[0x68]; int w; int h; char p70[4]; float scale; char p78[0x48]; short *heights; unsigned char *flags; } M251;

int func_00251C88(M251 *p, int *cell, float *out)
{
  float v[3];
  float x, y, z, s;
  int idx = func_00251598(p->w, cell);
  if ((p->flags[idx] & 3) != 3)
    return 0;
  x = (float)cell[0] + 0.5f;
  z = (float)cell[1] + 0.5f;
  v[0] = x;
  y = (float)p->heights[idx];
  x -= (float)p->w * 0.5f;
  z -= (float)p->h * 0.5f;
  s = p->scale;
  z *= s;
  x *= s;
  v[1] = y;
  v[2] = z;
  v[0] = x;
  func_0028D7F8(v, (int)p + 0x80);
  out[0] = v[0];
  out[1] = v[1];
  out[2] = v[2];
  return 1;
}
