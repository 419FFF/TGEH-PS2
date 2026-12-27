#include "common.h"

typedef struct { f32 m[4][4]; } Mtx22C __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } Vec22C;
typedef struct { u8 pad[0x2C]; void *model; } Obj22C;
typedef struct {
  s32 x0, x4; Obj22C *a; s32 xC; s32 pad10[3]; s32 x1C, x20, x24, x28; Obj22C *b; s32 x30, x34, x38, x3C, x40, x44;
} Cam22C;
extern Cam22C D_00337E40;
extern f32 D_00337E8C, D_00337E90, D_00337E94, D_00337E98;
extern Vec22C D_00337EA0;
extern void func_0015EC50(s32);
extern Obj22C *func_001C8008(char *);
extern void func_00275280(void *, Mtx22C *);
extern void func_0022C3A0(Obj22C *, char *);
extern void func_00288C08(char *);
extern s32 func_001CDC80(Obj22C *, char *);
extern f32 func_0028B230(f32);
extern f32 func_0028AFE8(f32);
extern void func_001C90B8(s32);
extern char D_002F5BF0[], D_002F5C00[], D_002F5C10[], D_002F5C18[], D_002F5C28[], D_002F5C38[], D_002F5C50[], D_002F5C58[], D_002F5C60[], D_002F5C70[];
static inline void vcopy22C(Vec22C *d, Vec22C *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_0022C3E8(void)
{
  Mtx22C mtx;
  Cam22C *c = &D_00337E40;

  func_0015EC50(0x11);
  func_00275280(func_001C8008(D_002F5BF0)->model, &mtx);
  vcopy22C(&D_00337EA0, (Vec22C *)mtx.m[3]);
  c->a = func_001C8008(D_002F5C00);
  c->xC = 0;
  c->b = func_001C8008(D_002F5C10);
  c->x30 = 0;
  c->x34 = 0;
  func_0022C3A0(c->a, D_002F5C18);
  func_0022C3A0(c->b, D_002F5C28);
  func_00288C08(D_002F5C38);
  c->x1C = func_001CDC80(c->a, D_002F5C50);
  c->x20 = func_001CDC80(c->a, D_002F5C50);
  c->x24 = func_001CDC80(c->a, D_002F5C50);
  c->x28 = func_001CDC80(c->a, D_002F5C50);
  func_00288C08(D_002F5C58);
  func_00288C08(D_002F5C60);
  c->x38 = func_001CDC80(c->b, D_002F5C50);
  c->x3C = func_001CDC80(c->b, D_002F5C70);
  c->x40 = func_001CDC80(c->b, D_002F5C70);
  c->x44 = func_001CDC80(c->b, D_002F5C50);
  func_00288C08(D_002F5C58);
  c->x4 = 0;
  D_00337E40.x0 = 0;
  D_00337E8C = func_0028B230(1.22173047f);
  D_00337E90 = func_0028AFE8(1.22173047f);
  D_00337E94 = func_0028B230(0.52359879f);
  D_00337E98 = func_0028AFE8(0.52359879f);
  func_001C90B8(D_0031BEB4.unk0);
}
