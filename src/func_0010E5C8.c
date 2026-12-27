#include "common.h"

typedef unsigned int u128t __attribute__((mode(TI)));
typedef struct { u128t q[17]; } Base10E5C8;
typedef struct Model10E5C8 { u8 pad[0x14C]; s32 x14C; } Model10E5C8;
typedef struct {
    char name[0x80];
    s32 x80, x84, x88, x8C, x90, x94, x98, x9C, xA0, xA4, xA8, xAC, xB0, xB4, xB8, xBC, xC0;
    s32 xC4, xC8, xCC, xD0, xD4, xD8, xDC, xE0, xE4, xE8, xEC;
    u32 xF0;
} Args10E5C8;
typedef struct { s32 x[0x21]; } Zero10E5C8;
extern void *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern void *func_001C8248(void *, char *, s32);
extern char *strcpy(char *, char *);
extern Model10E5C8 *func_0027BA20(char *, void *);
extern s32 func_0027C4A0(s32, char *);
extern void func_0027C3B0(void *);
extern void func_0027C3E0(void *);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern void func_0027C420(void *, s32);
extern s32 func_0025D8D8(void *);
extern s32 func_0025FEB0(s32, s32, void *, s32);
extern void func_00260930(s32, s32);
extern void emitter_load_properties(void *);
extern void func_0010EB70(void *);
extern void func_0010EE50(void *);
extern char D_002E4BB0[], D_002E4BC0[], D_002E4BD0[], D_002E4BD8[], D_002E4BE0[], D_002E4BE8[];
extern char D_002E4BF8[], D_002E4C00[], D_002E4C10[], D_002E4C18[], D_002E4C20[];

static inline s32 ftoi_10E5C8(f32 f)
{
  union { f32 f; u32 u; } c;
  u32 bits, shift;
  s32 v;
  c.f = f;
  bits = c.u;
  shift = 0x9D - ((bits >> 23) & 0xFF);
  bits = (bits & 0x7FFFFF) << 7;
  if (shift >= 0x20) shift = 0x1F;
  v = bits + 0x40000000;
  if (f < 0.0f) return -v >> shift;
  return v >> shift;
}

#define OBJ ((u8 *)obj)
void *func_0010E5C8(Base10E5C8 *src, s32 arg1)
{
  Base10E5C8 *obj;
  Args10E5C8 a;
  Zero10E5C8 z;
  f32 *prop;
  s32 name;
  Model10E5C8 *model;

  obj = func_0026DD50(0x120, 1, 1);
  *obj = *src;
  OBJ[0x12] = 4;
  func_002C5700(&a, 0, sizeof(a));
  a.xB8 = 4;
  a.x90 = 2;
  a.x94 = 2;
  a.xBC = 5;
  a.x80 = 0;
  a.x84 = 0;
  a.x88 = 0;
  a.x8C = 0;
  a.xA8 = 3;
  a.xAC = 3;
  a.xB0 = 3;
  a.xB4 = 3;
  a.xC0 = 0;
  a.xD8 = 0;
  a.xD4 = 0;
  a.xDC = 0;
  strcpy(a.name, *(char **)func_001C8248(obj, D_002E4BB0, 0));
  a.xE4 = ftoi_10E5C8(*(f32 *)func_001C8248(obj, D_002E4BC0, 0));
  a.xF0 = 10;
  prop = func_001C8248(obj, D_002E4BD0, 0);
  if (prop != 0 && *prop != 0.0f)
    a.xF0 &= ~8U;
  prop = func_001C8248(obj, D_002E4BD8, 0);
  if (prop != 0 && *prop == 2.0f) {
    a.xEC = 0x58;
    model = func_0027BA20(D_002E4BE0, &a);
    name = *(s32 *)func_001C8248(obj, D_002E4BE8, 0);
    if (func_0027C4A0(name, D_002E4BF8) && func_0027C4A0(name, D_002E4C00) && func_0027C4A0(name, D_002E4C10)
        && func_0027C4A0(name, D_002E4C18) && func_0027C4A0(name, D_002E4C20)) {
      func_0027C3B0(model);
      func_0026E540();
      func_0027C3E0(model);
      func_0026E588();
    }
    *(Model10E5C8 **)(OBJ + 0x2C) = model;
    *(s32 *)(OBJ + 0x110) = func_0025FEB0(name, a.xE4, model, model->x14C);
    func_0027C420(*(void **)(OBJ + 0x2C), *(s32 *)(OBJ + 0x110));
    emitter_load_properties(obj);
    func_00260930(*(s32 *)(OBJ + 0x110), arg1);
  } else {
    a.xEC = 0x30;
    *(Model10E5C8 **)(OBJ + 0x2C) = func_0027BA20(D_002E4BE0, &a);
    func_0027C3B0(*(void **)(OBJ + 0x2C));
    func_0026E540();
    func_0027C3E0(*(void **)(OBJ + 0x2C));
    func_0026E588();
    func_002C5700(&z, 0, sizeof(z));
    z.x[0] = a.xE4;
    *(s32 *)(OBJ + 0x110) = func_0025D8D8(&z);
    func_0027C420(*(void **)(OBJ + 0x2C), *(s32 *)(OBJ + 0x110));
    func_0010EE50(obj);
  }
  func_0010EB70(obj);
  return obj;
}
