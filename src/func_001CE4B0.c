#include "common.h"

/* identical to func_001CE3D0 (matched), with its names changed by decompdecomp */
typedef struct 
{
  char pad[0xC];
  u16 count;
  char pde[2];
  s32 *table;
} Iter;
extern void func_00257128(s32, f32);
extern f32 func_00256B20(s32, u32, void *);
extern s32 func_002571C0(s32, u32, void *);
extern void func_00256AA0(s32, s32);
inline u16 inline_fn(Iter *arg0)
{
  return arg0->count;
}

void func_001CE4B0(Iter *a, f32 f)
{
  int new_var;
  u32 i;
  for (i = 0; i < inline_fn(a); i++)
  {
    s32 x = a->table[i * (new_var = 2)];
    if (x)
    {
      func_00257128(x, f);
    }
  }

}

f32 func_001CE368(Iter *a);
s32 func_001CE448(Iter *a);
void func_001CE2F0(Iter *a, s32 v);
