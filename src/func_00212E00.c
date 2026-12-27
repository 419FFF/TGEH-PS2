#include "common.h"

typedef struct { float m[16]; } Mtx212;
void func_0028C3A8(float *, float *, float);
void func_0028D7F8(float *, Mtx212 *);
void func_00274ED8(float *, Mtx212 *, int);
static inline void copy212(Mtx212 *d, Mtx212 *s)
{
  float *a = d->m, *b = s->m;
  a[0]=b[0]; a[1]=b[1]; a[2]=b[2]; a[3]=b[3];
  a[4]=b[4]; a[5]=b[5]; a[6]=b[6]; a[7]=b[7];
  a[8]=b[8]; a[9]=b[9]; a[10]=b[10]; a[11]=b[11];
  a[12]=b[12]; a[13]=b[13]; a[14]=b[14]; a[15]=b[15];
}

void func_00212E00(Mtx212 *src, float *dir)
{
  Mtx212 m;
  float v[4];
  copy212(&m, src);
  func_0028C3A8(v, dir, -1.0f);
  func_0028D7F8(v, src);
  m.m[12] = v[0];
  m.m[13] = v[1];
  m.m[14] = v[2];
  func_00274ED8(dir, &m, 0);
}
