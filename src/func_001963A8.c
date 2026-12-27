#include "common.h"

typedef struct {
  f32 p[3];
  u8 r, g, b, a;
  s32 pad10[2];
  f32 w, h;
  s32 s0, s1;
  char pad28[8];
} PEOut_1963A8;
typedef struct {
  s32 u0, u4, texture;
  s32 pad0C[3];
  s32 u18;
  s32 pad1C[3];
  s32 u28, u2C;
  s32 pad30[5];
  s32 u44, u48, u4C;
  s32 pad50;
} PEMat_1963A8;
typedef struct {
  s32 n;
  char pad4[0x600];
  PEMat_1963A8 mat;
  s32 image;
  s32 texture;
  s32 h;
  PEOut_1963A8 o[0x40];
} PEMgr_1963A8;
extern PEMgr_1963A8 *D_002DA370;
extern s32 D_00327A98;
extern char D_002EBBD8[];
extern char D_002EBBE0[];
void *func_0026DD50(s32, s32, s32);
void func_00250D30(void);
void func_00250D38(void);
void func_00288C08(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void *memset(void *, s32, u32);
s32 func_002A7D58(s32);

void func_001963A8(void)
{
  u32 i;
  D_002DA370 = 0;
  if (D_00327A98 == 5 || D_00327A98 == 3) {
    PEMgr_1963A8 *m;
    D_002DA370 = func_0026DD50(0x1464, 1, 1);
    func_00250D30();
    func_00288C08(D_002EBBD8);
    D_002DA370->image = func_00261D40(D_002EBBE0, 0);
    func_00288C08(D_002EBBD8);
    D_002DA370->texture = func_00262A00(D_002DA370->image, 0);
    func_00250D38();
    memset(&D_002DA370->mat, 0, sizeof(PEMat_1963A8));
    m = D_002DA370;
    m->mat.u28 = 1;
    m->mat.u2C = 1;
    m->mat.u0 = 2;
    m->mat.u4 = 2;
    m->mat.texture = m->texture;
    m->mat.u18 = 3;
    m->mat.u48 = 0;
    m->mat.u44 = 0;
    m->mat.u4C = 0;
    D_002DA370->h = func_002A7D58(0x40);
    for (i = 0; i < 0x40; i++) {
      PEOut_1963A8 *o = &D_002DA370->o[i];
      o->p[0] = 0;
      o->p[1] = 0;
      o->p[2] = 0;
      o->r = 100;
      o->g = 100;
      o->b = 0x28;
      o->a = 0xFF;
      o->w = 1.0f;
      o->h = 1.0f;
      o->s0 = 0;
      o->s1 = 0;
    }
    D_002DA370->n = 0;
  }
}
