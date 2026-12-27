#include "common.h"

typedef struct { f32 m[4][4]; } Mtx23B __attribute__((aligned(16)));
typedef struct { s32 kind; f32 color[3]; s32 f10; s32 f14; f32 scale; s32 f1C, f20; } Light23B;
typedef struct Model23B { u8 pad[0x2C]; s32 *parent; } Model23B;
typedef struct { u8 pad[0x2C]; Model23B *model; } Obj23B;
extern s32 func_00262BD8(char *);
extern void func_00167818(s32, f32, f32);
extern void *func_002C5700(void *, s32, s32);
extern s32 func_0026C4A8(char *, Light23B *);
extern void func_0028C990(Mtx23B *);
extern void func_0028DF00(Mtx23B *, f32, f32, f32);
extern void func_00274ED8(s32, Mtx23B *, s32);
extern void func_00274628(s32, s32, s32);
extern Obj23B *func_001C8008(char *);
extern void func_00274298(s32, Model23B *);
extern void func_00288C08(char *);
extern char D_002F69E0[], D_002F69F0[], D_002F69F8[], D_002F6A08[], D_002F6A18[], D_002F6A28[];
extern s32 D_003388D4;
extern s32 D_003388D8[2];
extern Obj23B *D_003388F0[3];
extern s32 D_003388FC, D_00338900;

void func_0023B4B8(void)
{
  Light23B l;
  Mtx23B m;
  Obj23B *o;

  D_003388D4 = func_00262BD8(D_002F69E0);
  func_00167818(D_003388D4, 1.2f, 1.6f);
  func_002C5700(&l, 0, sizeof(l));
  l.kind = 1;
  l.f14 = 0;
  l.scale = 1.0f;
  l.f1C = 0;
  l.f20 = 0;
  l.color[0] = 1.0f;
  l.color[1] = 1.0f;
  l.color[2] = 1.0f;
  D_003388D8[0] = func_0026C4A8(D_002F69F0, &l);
  func_0028C990(&m);
  func_0028DF00(&m, -2.74889135f, 2.35619259f, 0.0f);
  func_00274ED8(D_003388D8[0], &m, 0);
  func_002C5700(&l, 0, sizeof(l));
  l.kind = 0;
  l.scale = 1.0f;
  l.color[0] = 0.3f;
  l.color[1] = 0.3f;
  l.color[2] = 0.4f;
  D_003388D8[1] = func_0026C4A8(D_002F69F0, &l);
  func_00274628(D_003388D4, D_003388D8[0], 3);
  func_00274628(D_003388D4, D_003388D8[1], 3);
  D_003388F0[0] = o = func_001C8008(D_002F69F8);
  if (o != 0 && o->model->parent != 0) func_00274298(*o->model->parent, o->model);
  D_003388F0[1] = o = func_001C8008(D_002F6A08);
  if (o != 0 && o->model->parent != 0) func_00274298(*o->model->parent, o->model);
  D_003388F0[2] = o = func_001C8008(D_002F6A18);
  if (o != 0 && o->model->parent != 0) func_00274298(*o->model->parent, o->model);
  func_00288C08(D_002F6A28);
  D_00338900 = 0;
  D_003388FC = 0;
}
