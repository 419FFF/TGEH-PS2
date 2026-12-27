#include "common.h"

#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p, o) (*(void **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z, w; } DV;
typedef struct { f32 m[16]; } __attribute__((aligned(16))) DM;
typedef struct {
  void *obj; void *model; u8 pad8[8]; u8 unk10[0x30]; f32 unk40[3]; u8 pad4C[0x220];
  f32 vel[3]; u8 pad278[0x7C]; f32 angle;
} DPiece;
typedef struct { void *obj; u8 pad4[0x310]; f32 target; u8 pad318[0x14]; s32 active; } DSub;
extern DSub D_00332760;
extern f32 D_002DAB30;
extern s32 D_002DBD54;
extern s32 D_002DBD60;
extern char D_002F4670[];
extern char D_002F46A8[];
extern char D_002F46C0[];
extern f32 D_00332A68[];
extern f32 D_00333C70[];
void func_001B3FF0(char *, void *, DM *, s32, s32);
void func_001B5108(DM *);
void func_00213000(void *, void *);
void func_0021C898(DPiece *, DM *);
s32 func_0021CAF0(void *, DM *, DV *, s32, DV *);
void func_0021D048(void);
void func_0021D738(DM *, DPiece *);
void func_0021D7C8(DSub *, DPiece *);
void func_0021DA10(void);
void func_0021DE30(void);
void func_0021E648(void);
void func_0024D2C0(s32, s32);
void func_0024DC68(s32, f32);
s32 func_0024DD18(char *);
void func_00274ED8(void *, DM *, s32);
void func_00275280(void *, DM *);
f32 func_0028B798(f32, f32);
void func_0028BA40(f32 *, f32 *);
f32 func_0028BF30(f32 *);
void func_0028C0A0(DV *);
void func_0028C328(DV *, f32);
void func_0028C3A8(DM *, f32 *, f32);

static inline f32 dabs(f32 x) { if (!(x >= 0.0f)) x = -x; return x; }

static inline void dcopy(DM *d, DM *s)
{
  f32 a = s->m[0], b = s->m[1], c = s->m[2], e = s->m[3], f = s->m[4], g = s->m[5], h = s->m[6], i = s->m[7];
  f32 j = s->m[8], k = s->m[9], l = s->m[10], m = s->m[11], n = s->m[12], o = s->m[13], p = s->m[14], q = s->m[15];
  d->m[0] = a; d->m[1] = b; d->m[2] = c; d->m[3] = e; d->m[4] = f; d->m[5] = g; d->m[6] = h; d->m[7] = i;
  d->m[8] = j; d->m[9] = k; d->m[10] = l; d->m[11] = m; d->m[12] = n; d->m[13] = o; d->m[14] = p; d->m[15] = q;
}

static inline void dset(f32 *d, f32 *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}

static inline void vset(f32 *d, f32 x, f32 y, f32 z)
{
  d[0] = x;
  d[1] = y;
  d[2] = z;
}

void func_0021D110(DPiece *arg0)
{
  DM mat;
  DM copy;
  DV hit;
  DV pos;
  DM fx;
  f32 fall;
  DSub *sub = &D_00332760;
  u8 *game = ((u8 *) sub) - 0xA0;

  if (sub->active != 0)
  {
    f32 old = arg0->angle;
    f32 v;
    func_0021E648();
    F(game, 0x15A8) = (F(game, 0x15A8) + ((sub->target - F(game, 0x15A4)) * 0.35f)) * 0.8f;
    F(game, 0x15A4) += F(game, 0x15A8) * D_002DAB30;
    v = func_0028B798(F(game, 0x15A4) - sub->target, 1200.0f) * 57.295776f;
    arg0->angle = v;
    if (v > 15.0f)
      arg0->angle = 15.0f;
    else if (v < -15.0f)
      arg0->angle = -15.0f;
    if (dabs(old) < 5.0f && dabs(arg0->angle) >= 5.0f)
      func_0024D2C0(func_0024DD18(D_002F46A8), 0);
  }
  func_00275280(arg0->model, &mat);
  dcopy(&copy, &mat);
  func_0021D738(&mat, arg0);
  func_00274ED8(arg0->model, &mat, 0);
  func_00213000(arg0->model, arg0->unk10);
  if (sub->active != 0)
  {
    func_0021D7C8(sub, arg0);
    func_0021DE30();
    func_00275280(arg0->model, &mat);
  }
  fall = 0.0f;
  func_0028BA40(&mat.m[12], arg0->vel);
  if (func_0021CAF0(arg0->obj, &mat, &hit, 0, &pos) != 0)
  {
    func_0021DA10();
    fx.m[12] = pos.x;
    fx.m[13] = pos.y;
    fx.m[14] = pos.z;
    func_001B5108(&fx);
    if (func_0028BF30(arg0->vel) > 10.0f)
      func_001B3FF0(D_002F4670, P(game, 0xA0), &fx, 0, 0);
    func_0028C0A0(&hit);
    func_0028C328(&hit, 5.0f);
    mat.m[12] += hit.x;
    mat.m[14] += hit.z;
    func_0028C0A0(&hit);
    func_0028C328(&hit, 5.0f);
    arg0->vel[0] *= 0.5f;
    arg0->vel[1] *= fall;
    arg0->vel[2] *= 0.5f;
    func_0028BA40(arg0->vel, &hit.x);
  }
  func_0021C898(arg0, &mat);
  if (D_002DBD54 != 0)
  {
    fall = -arg0->vel[1];
    if (fall > 10.0f)
    {
      f32 off;
      dset(D_00333C70, arg0->unk40);
      D_00333C70[1] -= F(arg0->obj, 0xF8);
      func_0028C3A8(&fx, arg0->vel, -1.0f);
      off = 0.0f;
      if (arg0->obj == P(game, 0x540))
        off = 300.0f;
      if (arg0->obj == P(game, 0x850))
        off = 250.0f;
      if (arg0->obj == P(game, 0xB60))
        off = 200.0f;
      if (arg0->obj == P(game, 0xE70))
        off = 150.0f;
      D_00333C70[0] -= off;
      D_00333C70[2] -= off;
      func_0021D048();
      if (off != 0.0f)
      {
        off += off;
        D_00333C70[0] += off;
        func_0021D048();
        D_00333C70[2] += off;
        func_0021D048();
        D_00333C70[0] -= off;
        func_0021D048();
      }
    }
    fall = -arg0->vel[1];
    arg0->vel[1] = 0.0f;
    D_002DBD60 = 1;
  }
  if (fall > 10.0f)
  {
    if (D_002DBD60 != 0)
    {
      f32 vol = (fall - 10.0f) / 20.0f;
      if (vol > 1.0f)
        vol = 1.0f;
      func_0024DC68(func_0024DD18(D_002F46C0), vol);
      func_0024D2C0(func_0024DD18(D_002F46C0), 0);
      D_002DBD60 = 0;
    }
  }
  else
  {
    D_002DBD60 = 1;
  }
  func_00274ED8(arg0->model, &mat, 0);
  func_00213000(arg0->model, arg0->unk10);
  {
    f32 len = func_0028BF30(arg0->vel);
    if (len > 50.0f)
    {
      func_0028C3A8(&fx, arg0->vel, 50.0f / len);
      vset(arg0->vel, fx.m[0], fx.m[1], fx.m[2]);
    }
  }
  {
    f32 len = func_0028BF30(D_00332A68);
    if (len > 50.0f)
    {
      func_0028C3A8(&fx, D_00332A68, 50.0f / len);
      vset(D_00332A68, fx.m[0], fx.m[1], fx.m[2]);
    }
  }
}
