#include "common.h"

typedef struct 
{
  char pad[0xC];
  u16 count;
  char pde[2];
  s32 *table;
} Iter;
extern void func_00257040(s32, f32);
extern f32 func_00256B20(s32, u32, void *);
extern s32 func_002571C0(s32, u32, void *);
extern void func_00256AA0(s32, s32);
void func_001CE3D0(Iter *a, f32 f);
f32 func_001CE368(Iter *a);
s32 func_001CE448(Iter *a);
void func_001CE2F0(Iter *a, s32 v)
{
  u32 i;
  char new_var;
  for (i = 0; i < a->count; i++)
  {
    s32 x = a->table[i * (new_var = 2)];
    if (x)
    {
      func_00256AA0(x, v);
    }
  }

}
