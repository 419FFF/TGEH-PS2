#include "common.h"

typedef f32 M164[4][4];
typedef f32 V164[4];
extern void func_00275280(void *, M164);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, M164);
extern void func_0028CBA0(M164, M164, M164);
extern char *func_001C8008(char *);
extern void func_0028E6D8(M164, f32 *, f32 *, f32);
extern void func_00274ED8(s32, M164, s32);
extern void func_0015EC50(s32);
extern char D_002E9E88[], D_002E9E90[];
extern s32 D_00327A88;
void func_00164BA8(void)
{
  M164 m0, m2, m1, m3;
  V164 a, b;
  s32 idx;
  func_00275280(*(void **)((char *)D_0031BEB4.unk0 + 0x2C), m0);
  idx = func_00259C20(*(void **)((char *)D_0031BEB4.unk0 + 0x98), D_002E9E88);
  func_00259CD8(*(void **)((char *)D_0031BEB4.unk0 + 0x98), idx, m3);
  func_0028CBA0(m1, m3, m0);
  func_00275280(*(void **)(func_001C8008(D_002E9E90) + 0x2C), m2);
  a[0] = m1[3][0];
  a[1] = m1[3][1];
  a[2] = m1[3][2];
  a[3] = 1.0f;
  b[0] = m2[3][0];
  b[1] = m2[3][1];
  b[2] = m2[3][2];
  b[3] = 1.0f;
  func_0028E6D8(m0, a, b, 0.0f);
  m0[3][0] = a[0];
  m0[3][1] = a[1];
  m0[3][2] = a[2];
  m0[0][3] = 0.0f;
  m0[1][3] = 0.0f;
  m0[2][3] = 0.0f;
  m0[3][3] = 1.0f;
  func_00274ED8(D_00327A88, m0, 0);
  func_0015EC50(4);
}
