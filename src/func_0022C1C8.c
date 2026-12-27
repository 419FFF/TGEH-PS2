#include "common.h"

typedef struct 
{
  u8 pad0[0x2C];
  s32 unk2C;
} Obj22C;
typedef struct 
{
  u8 pad0[0x20];
  Obj22C *obj;
  s32 state;
  s32 unk28;
  u8 pad2C[0x60 - 0x2C];
} Ent22C;
typedef struct 
{
  s32 unk0;
  Obj22C *obj;
  u8 pad8[0x10];
} Slot22C;
typedef struct 
{
  union 
  {
    struct 
    {
      s32 unk0;
      s32 unk4;
      s32 unk8;
    } h;
    Ent22C ents[15];
  } u;
  u8 pad5A0[0x5C4 - 0x5A0];
  s32 unk5C4;
  s32 unk5C8;
  u8 pad5CC[0x610 - 0x5CC];
  s32 unk610;
  f32 unk614;
  u8 pad618[8];
  s32 unk620;
  u8 pad624[0x688 - 0x624];
  Slot22C slots[30];
  u8 pad958[0x10];
  s32 unk968;
  s32 unk96C;
} G22C;
typedef struct 
{
  s32 a;
  s32 b;
  f32 c;
} Anim22C;
extern G22C D_003374B0;
extern char D_002F5AB0[];
void func_0015EC50(s32);
void func_0022BF40(void);
void func_002292F8(void);
void func_002756A8(s32, s32);
Anim22C *func_001C8248(s32, char *, s32);
void func_001CE8E0(s32, s32, s32, s32, f32, f32);
inline static void stop22C(Ent22C *e)
{
  if (e->state != 1)
  {
    e->state = 8;
    e->unk28 = 0;
    func_002756A8(e->obj->unk2C, 0);
    D_003374B0.u.h.unk8 = 0;
  }
}

void func_0022C1C8(void)
{
  s32 i;
  Ent22C *new_var;
  Anim22C *a;
  func_0015EC50(0x14);
  func_0022BF40();
  for (i = 0; i != 30; i++)
  {
    D_003374B0.slots[i].unk0 = 0;
    func_002756A8(D_003374B0.slots[i].obj->unk2C, 0);
  }

  D_003374B0.unk620 = 0;
  func_002292F8();
  for (i = 0; i < 15; i++)
  {
    new_var = &D_003374B0.u.ents[i];
    stop22C(new_var);
  }

  D_003374B0.unk614 = -200.0f;
  D_003374B0.unk5C4 = 4;
  D_003374B0.unk5C8 = 0;
  D_003374B0.unk610 = 0;
  a = func_001C8248(D_003374B0.u.h.unk4, D_002F5AB0, 0);
  func_001CE8E0(D_003374B0.u.h.unk4 + 0x64, 2, a->a, a->b, a->c, 0.2f);
  D_003374B0.u.h.unk0 = 1;
  D_003374B0.u.h.unk8 = 0;
  D_003374B0.unk968 = 0;
  D_003374B0.unk96C = 0;
}
