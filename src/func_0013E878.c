#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_13E;
typedef struct { s32 x; s32 y; } IVec2_13E;
typedef struct { f32 x; f32 y; } Vec2_13E;
typedef struct { u8 pad0[0x68]; s32 width; } Grid_13E;
typedef struct { u8 pad0[8]; Grid_13E *grid; } Level_13E;
struct Entity_13E;
typedef struct Obj_13E { u8 pad0[0x110]; struct Entity_13E *ent; } Obj_13E;
typedef struct Entity_13E {
  u8 pad0[0x6C]; Level_13E *level; f32 unk70; u8 pad74[4]; f32 unk78; u8 pad7C[0x144 - 0x7C];
  Vec4_13E pos; u8 pad154[0x268 - 0x154]; Obj_13E *prev; Obj_13E *next; s32 cells[300]; s32 head; s32 tail; f32 speed;
} Entity_13E;
typedef struct { u8 pad0[8]; s32 width; u8 padC[8]; IVec2_13E origin; } Map_13E;
typedef struct {
  s32 unk0; Map_13E map; u8 pad20[8]; void *unk28; u8 pad2C[0x118 - 0x2C]; s32 cells[300]; s32 count;
  u8 pad5CC[8]; f32 x; f32 unk5D8; f32 z;
} Path_13E;
void func_0014DF68(Vec4_13E *);
void func_002C5558(void *, void *, u32);
void func_0028BBF8(Vec4_13E *, Vec4_13E *, Vec4_13E *);
f32 func_0028C000(Vec4_13E *);
void func_0028C328(Vec4_13E *, f32);
void func_0028BAC8(Vec4_13E *, Vec4_13E *, Vec4_13E *);
void func_0013E7A0(Obj_13E *, Obj_13E *);
void func_00142F30(Level_13E *);
void func_0013E7D8(Entity_13E *, Vec4_13E *, f32 *);
s32 func_00141F60(Path_13E *, Vec4_13E *, f32);
void func_00251DE0(Grid_13E *, Vec4_13E *, IVec2_13E *);
s32 func_00251598(s32, IVec2_13E *);
void func_002515B0(s32, s32, IVec2_13E *);
void func_00251B18(Map_13E *, IVec2_13E *, Vec2_13E *);
void func_00251D88(Map_13E *, Vec4_13E *, IVec2_13E *);
s32 func_0011A880(void *, s32 *, s32);
extern u32 D_003017CC;
extern u32 D_003017D0;
extern u32 D_0031BDA8;
extern f32 D_002E7CB0;
extern Obj_13E *D_003017C0[];
inline static void Map_ToLocal_13E(Map_13E *map, IVec2_13E *cell, IVec2_13E *out)
{
  out->x = cell->x - map->origin.x;
  out->y = cell->y - map->origin.y;
}

s32 func_0013E878(Obj_13E *arg0, Path_13E *path, Vec4_13E *pos, f32 *radius)
{
  int new_var;
  Vec4_13E target;
  union { Obj_13E *list[4]; IVec2_13E cell; Vec2_13E world; IVec2_13E goal; Vec4_13E diff; } a;
  union { Vec4_13E d; IVec2_13E local; IVec2_13E cell; } b;
  IVec2_13E cell3;
  IVec2_13E goal3;
  Entity_13E *ent;
  func_0014DF68(&target);
  if (((D_003017D0 + 5) <= D_0031BDA8) && (D_003017CC > 1))
  {
    Entity_13E *prev;
    Entity_13E *e;
    u32 i;
    u32 j;
    u32 best;
    f32 min;
    f32 dist;
    D_003017D0 = D_0031BDA8;
    func_002C5558(a.list, D_003017C0, D_003017CC * 4);
    prev = NULL;
    for (i = 0; i < D_003017CC; i++)
    {
      min = D_002E7CB0;
      best = i;
      for (j = i; j < D_003017CC; j++)
      {
        e = a.list[j]->ent;
        if (i == 0)
          func_0028BBF8(&b.d, &target, &e->pos);
        else
          func_0028BBF8(&b.d, &prev->pos, &e->pos);
        dist = func_0028C000(&b.d);
        if (dist < min)
        {
          min = dist;
          best = j;
        }
      }
      if (i != best)
      {
        Obj_13E *tmp = a.list[i];
        a.list[i] = a.list[best];
        a.list[best] = tmp;
      }
      e = prev;
      prev = a.list[i]->ent;
      if ((e != NULL) && (prev->level->grid == e->level->grid))
      {
        if (prev->prev != a.list[i - 1])
        {
          func_0028BBF8(&b.d, &prev->pos, &e->pos);
          if (func_0028C000(&b.d) <= 250000.0f)
          {
            if (prev->prev != NULL)
              func_0013E7A0(prev->prev, a.list[i]);
            else
              func_00142F30(prev->level);
            if (e->next != NULL)
              func_0013E7A0(a.list[i - 1], e->next);
            prev->prev = a.list[i - 1];
            e->next = a.list[i];
            func_00251DE0(e->level->grid, &e->pos, &cell3);
            e->cells[0] = func_00251598(e->level->grid->width, &cell3);
          }
          else if (prev->prev != NULL)
          {
            func_0013E7A0(prev->prev, a.list[i]);
            prev->speed = prev->unk70 * 2.0f;
          }
        }
      }
      else if (prev->prev != NULL)
      {
        func_0013E7A0(prev->prev, a.list[i]);
        prev->speed = prev->unk70 * 1.5f;
      }
    }
  }
  ent = arg0->ent;
  if (ent->prev != NULL)
  {
    Entity_13E *other;
    func_0013E7D8(ent, pos, radius);
    other = ent->prev->ent;
    path->count = 0;
    while (other->head != other->tail)
    {
      func_002515B0(other->level->grid->width, other->cells[other->head], &a.cell);
      Map_ToLocal_13E(&path->map, &a.cell, &b.local);
      path->cells[path->count++] = func_00251598(path->map.width, &b.local);
      other->head++;
      other->head %= 300;
    }
    if (path->count != 0)
    {
      func_002515B0(path->map.width, path->cells[path->count - 1], &b.cell);
      func_00251B18(&path->map, &b.cell, &a.world);
      path->x = a.world.x;
      path->z = a.world.y;
      path->count = func_0011A880(path->unk28, path->cells, path->count);
      func_00251D88(&path->map, &ent->pos, &goal3);
      new_var = goal3.x + (goal3.y * path->map.width);
      return (path->cells[path->count - 1] == new_var) ? (4) : (0);
    }
    goto fail;
  }
  else
  {
    Vec4_13E *src = &target;
    Vec4_13E *epos = &ent->pos;
    pos->x = src->x;
    pos->y = src->y;
    pos->z = src->z;
    *radius = ent->unk78;
    for (;;)
    {
      s32 result = func_00141F60(path, pos, *radius);
      if (result != 2)
      {
        s32 goalIndex;
        func_00251D88(&path->map, epos, &a.goal);
        goalIndex = a.goal.x + (a.goal.y * path->map.width);
        return (path->cells[path->count - 1] == goalIndex) ? (4) : (result);
      }
      func_0028BBF8(&a.diff, pos, epos);
      if (!(func_0028C000(&a.diff) <= ((*radius) * (*radius))))
      {
        func_0028C328(&a.diff, 0.75f);
        func_0028BAC8(pos, epos, &a.diff);
      }
      else
      {
        fail:
        return 2;
      }
    }
  }
}
