#include "common.h"

extern void *func_0023F970(s32);
extern void func_00274298(s32, s32);
extern void func_00274660(s32, s32, s32);
extern s32 D_0030D348[];
extern s32 D_0031BF64[];
typedef struct 
{
  char pad[0x20];
  f32 v;
  char pad2[0x34];
} SItem;
typedef struct 
{
  char pad[0x4C];
  s32 f4C;
  char pad2[0x10C];
  u32 count;
  SItem *items;
} S187DD0;
void func_00187DD0(S187DD0 *a, s32 b)
{
  int new_var;
  u32 i;
  if (a->f4C == 0)
  {
    new_var = a->count != 0;
    i = 0;
    if (new_var)
    {
      while ((i < a->count) && (a->items[i].v == 0.0f))
      {
 if (1) { }
        i++;
      }

    }
    if (i == a->count)
    {
      func_00274298(*((s32 *) (((char *) func_0023F970(b)) + 0xE0)), D_0030D348[0]);
      func_00274660(D_0031BF64[0], D_0030D348[0], 8);
    }
  }
}
