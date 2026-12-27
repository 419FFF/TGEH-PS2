#include "common.h"

typedef struct { f32 m[4][4]; } Mtx119 __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } Vec119 ;
typedef struct { char pad[0x2C]; void *model; } Ent119;
typedef struct { s32 x0, x4; f32 x8; } Anim119;
typedef struct { Ent119 *ent; s32 x4; Anim119 *x8; s32 xC; f32 x10; f32 x14; s32 x18; s32 x1C; s32 x20; } Gas119;
typedef struct { u8 pad0[0x2C]; void *model; u8 pad30[0xB8]; Vec119 pos; u8 padF4[0x5C]; u8 hit[0x10]; u8 *x160; s32 x164, x168; f32 x16C; s32 x170; u8 x174; u8 x175[3]; s32 x178; } Player119;
extern void func_00275280(void *, Mtx119 *);
extern void func_0028DA20(Mtx119 *, f32);
extern void func_00274ED8(void *, Mtx119 *, s32);
extern void func_002751D8(void *);
extern void func_0028C328(void *, f32);
extern void func_00260138(s32);
extern void func_00260150(s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_00101050(void *);
extern s32 func_001248A8(f32 *, void *, s32, f32, f32);
extern void *func_002C5700(void *, s32, s32);
extern void func_0028D740(void *, Vec119 *, Mtx119 *);
extern f32 *func_001C8248(void *, char *, s32);
extern f32 D_002DAB30;
extern char D_002E58F8[];
#define PLAYER (*(Player119 **)&D_0031BEB4.unk0)
static inline void vcopy119(Vec119 *d, Vec119 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00119DD0(u8 *obj)
{
  Gas119 *g = *(Gas119 **)(obj + 0x110);
  Mtx119 m;
  Vec119 pos;
  Mtx119 m2;
  f32 *prop;
  Player119 *p;
  f32 r;

  if (g->x20 == 0) {
    if (!(*(u16 *)(obj + 0x10) & 0x200)) return;
    func_00275280(*(void **)(obj + 0x2C), &m);
    func_0028DA20(&m, g->x14);
    func_00274ED8(*(void **)(obj + 0x2C), &m, 0);
    func_002751D8(*(void **)(obj + 0x2C));
    func_0028C328(obj + 0xF4, g->x14);
    func_0028C328(obj + 0x30, g->x14);
    *(f32 *)(obj + 0x50) *= g->x14;
    g->x20 = 1;
  }
  if (g->x1C != 0) {
    if (g->x18 == 0) {
      g->x18 = 1;
      func_00260138(g->x4);
      g->x10 = 0.0f;
      func_001CE058(g->xC, 2, 0, 0xFFFF, 24.0f, 0.2f);
    } else {
      g->x10 = 1.0f;
    }
    g->x1C = 0;
  }
  if (g->x18 != 0) {
    g->x10 += D_002DAB30;
    if (g->x10 > 4.0f) {
      func_00260150(g->x4);
      g->x18 = 0;
      func_001CE8E0(obj + 0x64, 2, g->x8->x0, g->x8->x4, g->x8->x8, 0.2f);
    } else if (func_00101050((void *)D_0031BEB4.unk0) == 0) {
      func_00275280(g->ent->model, &m);
      r = 1.0f <= g->x10 ? 1.0f : g->x10;
      if (func_001248A8(m.m[3], (void *)D_0031BEB4.unk0, 0, r * 200.0f + 50.0f, 50.0f) != 0) {
        func_002C5700((u8 *)D_0031BEB4.unk0 + 0x150, 0, 0x2C);
        PLAYER->x174 = 1;
        p = PLAYER;
        p->x178 = 10;
        p->x160 = obj;
        vcopy119(&pos, &p->pos);
        func_00275280(p->model, &m2);
        func_0028D740((u8 *)D_0031BEB4.unk0 + 0x150, &pos, &m2);
        prop = func_001C8248(obj, D_002E58F8, 0);
        if (prop != 0) PLAYER->x16C = *prop;
      }
    }
  }
  obj[0x174] = 0;
}
