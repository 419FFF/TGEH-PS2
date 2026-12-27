#include "common.h"

typedef struct N162 { void *obj; u16 unk4; u16 unk6; s32 unk8; struct N162 *next; } N162;
typedef struct { char pad0[0x20]; u16 unk20; u8 unk22; char pad23[5]; N162 *unk28; char pad2C[0xD8 - 0x2C]; f32 unkD8; } O162;
typedef f32 M162[4][4];
extern void func_00275280(void *, M162);
extern void func_0028D740(f32 *, void *, M162);
extern f32 func_0028BE18(f32 *, void *);
extern void func_0026E540(void);
extern s32 *func_0026E1B0(s32 *, s32, s32, s32);
extern void func_0026E588(void);
extern s32 *D_002D9D4C;
extern s32 D_002D9D50;
extern s32 D_003413B8;
void func_00162DB0(O162 *obj, void *arg1, f32 radius)
{
  N162 *p;
  if (((obj->unk20 ^ 1) & 1) && obj->unk22 == D_003413B8) {
    f32 v[4];
    M162 m;
    func_00275280(obj, m);
    func_0028D740(v, obj, m);
    if (func_0028BE18(v, arg1) <= (radius + obj->unkD8) * (radius + obj->unkD8)) {
      if (!(D_002D9D50 & 0x1F)) {
        func_0026E540();
        D_002D9D4C = func_0026E1B0(D_002D9D4C, (D_002D9D50 + 0x20) * 4, 1, 0);
        func_0026E588();
      }
      D_002D9D4C[D_002D9D50++] = (s32)obj;
    }
  }
  for (p = obj->unk28; p; p = p->next) {
    if (!(p->unk6 & 0x18))
      func_00162DB0(p->obj, arg1, radius);
  }
}
