#include "common.h"

struct Data1F3C50
{
  s32 unk0;
  void *names[60];
  char padF4[8];
  s32 unkFC;
  char pad100[4];
  char unk104[0x68];
  s32 unk16C;
  char pad170[0x310];
  f32 unk480;
  f32 unk484;
  f32 unk488;
  char pad48C[4];
  u8 unk490;
  char pad491[3];
};
struct Obj1F3C50
{
  char pad0[0x2C];
  void *model;
  char pad30[0xE0];
  Data1F3C50 *data;
};
struct Part1F3C50
{
  char pad0[0x20];
  u16 flags;
};
extern "C" {
extern char D_002F1C70[], D_002F1C98[], D_002F1CA8[], D_002F1CB8[], D_002F1CC8[], D_002F1CD8[], D_002F1CE8[], D_002F1CF8[], D_002F1D10[], D_002F1D28[], D_002F1D40[], D_002F1D60[], D_002F1D80[], D_002F1DA0[], D_002F1DB8[], D_002F1DC0[], D_002F1DD0[], D_002F1DD8[];
extern s32 D_0031BF2C, D_0031BF58, D_00328C30, D_00328C34, D_00328C38, D_00328C3C;
extern Obj1F3C50 *D_00328C14;
Obj1F3C50 *func_001C8008(char *);
void func_0026D990(s32);
void *func_0026DD50(s32, s32, s32);
s32 func_002C6228(char *, char *, ...);
Obj1F3C50 *func_001C8738(char *);
void func_0014DA68(Obj1F3C50 *, char *);
s32 func_002518A8(char *);
s32 func_00145890(s32, s32, s32, Obj1F3C50 *);
Part1F3C50 *func_00275660(void *, char *, s32);
f32 *func_001C8248(Obj1F3C50 *, char *, s32);
void func_00288C08(char *);
s32 func_001CDC80(Obj1F3C50 *, char *);
s32 func_00261D40(char *, s32);
void func_0026D9D0(void);
}

extern "C" void func_001F3C50(void)
{
  Obj1F3C50 *obj = func_001C8008(D_002F1C70);
  D_00328C14 = obj;
  func_0026D990(D_0031BF58);
  Data1F3C50 **pd = &obj->data;
  Data1F3C50 *data = *pd = (Data1F3C50 *)func_0026DD50(0x494, 1, 1);
  char buf[0x70];
  void **names = data->names;
  for (int i = 0; i < 15; i++)
  {
    func_002C6228(buf, D_002F1C98, i + 1);
    names[i] = func_001C8738(buf);
  }
  void **names2 = names + 15;
  for (int i = 0; i < 45; i++)
  {
    func_002C6228(buf, D_002F1CA8, i + 1);
    names2[i] = func_001C8738(buf);
  }
  Part1F3C50 *part;
  Obj1F3C50 *other;
  data->unk0 = 0x11;
  func_0014DA68(obj, data->unk104);
  data->unk16C = func_00145890(D_0031BF2C, 0x11, func_002518A8(D_002F1CB8), obj);
  data->unkFC = 0;
  part = func_00275660(obj->model, D_002F1CC8, 0);
  part->flags &= ~1;
  part = func_00275660(obj->model, D_002F1CD8, 0);
  part->flags &= ~1;
  part = func_00275660(obj->model, D_002F1CE8, 0);
  part->flags &= ~1;
  other = func_001C8738(D_002F1CF8);
  part = func_00275660(other->model, D_002F1CC8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CD8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CE8, 0);
  part->flags |= 1;
  other = func_001C8738(D_002F1D10);
  part = func_00275660(other->model, D_002F1CC8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CD8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CE8, 0);
  part->flags |= 1;
  other = func_001C8738(D_002F1D28);
  part = func_00275660(other->model, D_002F1CC8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CD8, 0);
  part->flags |= 1;
  part = func_00275660(other->model, D_002F1CE8, 0);
  part->flags |= 1;
  (*pd)->unk480 = *func_001C8248(obj, D_002F1D40, 0);
  (*pd)->unk484 = *func_001C8248(obj, D_002F1D60, 0);
  (*pd)->unk488 = *func_001C8248(obj, D_002F1D80, 0);
  D_00328C30 = 0;
  (*pd)->unk490 = 0;
  func_00288C08(D_002F1DA0);
  D_00328C34 = func_001CDC80(obj, D_002F1DB8);
  D_00328C38 = func_001CDC80(obj, D_002F1DC0);
  func_00288C08(D_002F1DD0);
  D_00328C3C = func_00261D40(D_002F1DD8, 0);
  func_0026D9D0();
}
