#include "common.h"

typedef struct 
{
  s32 model;
  s8 active;
  f32 pos[3];
  f32 vel[3];
  f32 rot[3];
  f32 spin[3];
  char pad[8];
} Ent_211350;
extern Ent_211350 D_0032F390[];
void func_00275280(s32, f32 *);
f32 func_001C5B70(void);
void func_0028DF00(f32 *, f32, f32, f32);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
inline static void copy3_211350(f32 *d, f32 *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}

inline static void set3_211350(f32 *d, f32 x, f32 y, f32 z)
{
  d[0] = x;
  d[1] = y;
  d[2] = z;
}

s32 func_00211350(f32 *at, f32 *pos)
{
  f32 mtx[16];
  Ent_211350 *e;
  s32 i;
  for (i = 0; i < 16; i++)
  {
    e = &D_0032F390[i];
    if (!e->active)
    {
      func_00275280(e->model, mtx);
      copy3_211350(&mtx[12], at);
      set3_211350(e->spin, 0.0f, 0.0f, ((func_001C5B70() * 3.14159265f) * 2.0f) - 3.14159265f);
      set3_211350(e->rot, 1.57079632f, 0.0f, ((func_001C5B70() * 3.14159265f) * 2.0f) - 3.14159265f);
      func_0028DF00(mtx, e->rot[0], e->rot[1], e->rot[2]);
      func_00274ED8(e->model, mtx, 0);
      func_002751D8(e->model);
      copy3_211350(e->pos, pos);
      set3_211350(e->vel, 0.0f, 0.0f, 0.0f);
      e->active = 1;
      return 1;
    }
  }

  return 0;
}
