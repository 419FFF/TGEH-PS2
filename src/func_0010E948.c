#include "common.h"

typedef unsigned int u128t __attribute__((mode(TI)));
typedef struct { u128t q[17]; } Base10E948;
typedef struct Model10E948 { u8 pad[0x22]; u8 type; u8 pad2[0x14C - 0x23]; s32 x14C; } Model10E948;
typedef struct { s32 a, b, c, d; } Args10E948;
typedef struct { s32 x[0x21]; } Zero10E948;
extern void *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern void *func_001C8248(void *, char *, s32);
extern Model10E948 *func_001B7AF8(char *, void *);
extern void func_001B8638(void *, s32);
extern s32 func_0025D8D8(void *);
extern s32 func_0025FEB0(s32, s32, void *, s32);
extern void emitter_load_properties(void *);
extern void func_0010ED50(void *);
extern void func_0010EE50(void *);
extern char D_002E4BC0[], D_002E4BD8[], D_002E4BE0[], D_002E4BE8[];
extern s32 D_00319CF0;

static inline s32 ftoi(f32 f)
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
void *func_0010E948(Base10E948 *src)
{
  Base10E948 *obj;
  Args10E948 a;
  Zero10E948 z;
  f32 *prop;
  s32 name;
  Model10E948 *model;

  obj = func_0026DD50(0x120, 1, 1);
  *obj = *src;
  OBJ[0x12] = 4;
  func_002C5700(&a, 0, sizeof(a));
  a.a = ftoi(*(f32 *)func_001C8248(obj, D_002E4BC0, 0));
  a.d = 10;
  prop = func_001C8248(obj, D_002E4BD8, 0);
  if (prop != 0 && *prop == 2.0f) {
    name = *(s32 *)func_001C8248(obj, D_002E4BE8, 0);
    a.c = 0x58;
    model = func_001B7AF8(D_002E4BE0, &a);
    *(Model10E948 **)(OBJ + 0x2C) = model;
    if (model->type == D_00319CF0)
      *(s32 *)(OBJ + 0x110) = func_0025FEB0(name, a.a, model, model->x14C);
    else
      *(s32 *)(OBJ + 0x110) = func_0025FEB0(name, 0, model, 0);
    func_001B8638(*(void **)(OBJ + 0x2C), *(s32 *)(OBJ + 0x110));
    if (*(s32 *)(OBJ + 0x110) != 0)
      emitter_load_properties(obj);
  } else {
    a.c = 0x30;
    *(Model10E948 **)(OBJ + 0x2C) = func_001B7AF8(D_002E4BE0, &a);
    func_002C5700(&z, 0, sizeof(z));
    z.x[0] = a.a;
    *(s32 *)(OBJ + 0x110) = func_0025D8D8(&z);
    func_001B8638(*(void **)(OBJ + 0x2C), *(s32 *)(OBJ + 0x110));
    func_0010EE50(obj);
  }
  func_0010ED50(obj);
  return obj;
}
