#include "common.h"

typedef struct { char pad[0x2C]; void *model; char pad30[0x128]; s32 x158; } Model119;
typedef struct { char pad[0x2C]; Model119 *model; } Ent119;
typedef struct { Ent119 *ent; s32 x4; void *x8; s32 xC; f32 x10; f32 x14; s32 x18; s32 x1C; s32 x20; } Gas119;
typedef struct { char pad[0xE0]; s32 xE0; } Scene119;
typedef struct { f32 m[4][4]; } Mtx119 __attribute__((aligned(16)));
extern Gas119 *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern Ent119 *func_001C8130(void *, char *);
extern void func_00274298(void *, Model119 *);
extern Scene119 *func_0023F970(void *);
extern void func_00274660(s32, void *, s32);
extern void func_00260158(s32);
extern void *func_001C8248(void *, char *, s32);
extern void func_00275280(void *, Mtx119 *);
extern void func_0028D450(Mtx119 *, Mtx119 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028D020(Mtx119 *, Mtx119 *);
extern void func_00274ED8(void *, Mtx119 *, s32);
extern void func_002751D8(void *);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
extern char D_002E5890[], D_002E58A0[], D_002E58E8[], D_002E5940[], D_002E5950[], D_002E5960[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 rnd(void)
{
  u32 x;
  u32 *p = &D_00346208[D_00346234];
  u32 *q = &D_00346208[D_00346238];
  x = rotl3(*p + *q);
  *p = x;
  if (--D_00346234 > 10) D_00346234 = 10;
  if (--D_00346238 > 10) D_00346238 = 10;
  return x;
}
static inline f32 bitsf(u32 u) { union { u32 u; f32 f; } c; c.u = u; return c.f; }
static inline f32 frnd(void) { return bitsf((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

void func_00119B68(void *obj)
{
  Gas119 *g;
  f32 *min, *max;
  Mtx119 m, m2;

  g = func_0026DD50(0x24, 1, 1);
  *(Gas119 **)((u8 *)obj + 0x110) = g;
  func_002C5700(g, 0, 0x24);
  g->ent = func_001C8130(obj, D_002E5890);
  func_00274298(*(void **)((u8 *)obj + 0x2C), g->ent->model);
  func_00274660(func_0023F970(*(void **)((u8 *)obj + 0x2C))->xE0, g->ent->model, 8);
  g->x4 = g->ent->model->x158;
  func_00260158(g->x4);
  min = func_001C8248(obj, D_002E5940, 0);
  max = func_001C8248(obj, D_002E5950, 0);
  if (min != 0 && max != 0) {
    func_00275280(*(void **)((u8 *)obj + 0x2C), &m);
    g->x14 = *min + frnd() * (*max - *min);
    func_00275280(g->ent->model, &m2);
    func_0028D450(&m2, &m);
    func_0028C328(m2.m[3], g->x14);
    func_0028D020(&m2, &m);
    func_00274ED8(g->ent->model, &m2, 0);
    func_002751D8(g->ent->model);
    g->x20 = 0;
  } else {
    g->x20 = 1;
  }
  g->x8 = func_001C8248(obj, D_002E5960, 0);
  func_00141068(obj);
  g->xC = func_001CDC80(obj, D_002E58A0);
  func_00288C08(D_002E58E8);
  g->x18 = 1;
  g->x10 = 5.0f;
}
