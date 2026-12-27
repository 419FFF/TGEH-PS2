#include "common.h"

typedef struct 
{
  char pad[0x10];
} Item_44B30;
typedef struct 
{
  s32 count;
  Item_44B30 *items;
} List_44B30;
typedef struct 
{
  List_44B30 *list;
  char pad4[0x4C];
  s32 best;
  s32 unk54;
  f32 unk58;
  f32 unk5C;
  f32 unk60;
} Obj_44B30;
extern f32 func_0028BE18(Item_44B30 *, void *);
extern f32 D_002E7E80[];
unsigned short func_00144B30(Obj_44B30 *obj, List_44B30 *list, s32 a, void *pos, f32 f, f32 g)
{
  s32 best = 0;
  s32 i;
  f32 min;
  obj->unk58 = f;
  obj->unk5C = -1.0f;
  obj->unk60 = g;
  obj->unk54 = a;
  obj->list = list;
  min = D_002E7E80[0];
  for (i = 0; i != list->count; i++)
  {
    f32 d = func_0028BE18(&list->items[i], pos);
    if ((d < min) && (d != 0.0f))
    {
      min = d;
 do { best = i; } while (0);
    }
  }

  obj->best = best;
}
