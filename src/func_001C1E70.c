#include "common.h"

extern void func_002C5700(void *, s32, s32);
extern s32 func_00261D40(void *, s32);
extern s32 func_00262A00(s32, s32);
extern void func_001B0BF8(void);
extern char D_002EC840[];
extern s32 D_00315E74[];
extern u8 D_00315E80[];
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC[3];
  s32 f18;
  s32 f1C[3];
  s32 f28;
  s32 f2C;
  s32 f30;
  s32 f34[4];
  s32 f44;
  s32 f48;
  s32 f4C;
  s32 f50;
} S316C80;
extern S316C80 D_00316C80;
extern s32 D_00316CD4[];
extern s32 D_00316CD8[];
void func_001B11F0(void);
extern u8 *func_00273E00(s32, s32, s32);
extern s32 D_0031B400[];
void func_001C0790(s32 unused, u8 *obj, s32 arg2, s32 flag, f32 f);
extern void func_00274058(s32);
extern void func_002756A8(s32, s32);
extern s32 (*D_002DAB14[])(s32);
void func_001C1E70(u8 *obj)
{
  s32 *p;
  if (D_002DAB14[0] == 0)
  {
    p = *((s32 **) ((*((u8 **) (obj + 0x2C))) + 0x28));
    while (p)
    {
 do { func_00274058(*p); } while (0);
      p = (s32 *) p[3];
    }

  }
  else
  {
    p = *((s32 **) ((*((u8 **) (obj + 0x2C))) + 0x28));
    while (p)
    {
      if (D_002DAB14[0](*p) == 0)
      {
        func_00274058(*p);
      }
      else
      {
        func_002756A8(*p, 0);
      }
      p = (s32 *) p[3];
    }

  }
}

extern s32 D_002DAB18[];
extern u8 *D_002DAB1C[];
extern void func_00262468(s32);
extern void func_002A7D98(s32);
extern void func_0026E310(void *);
void func_001C2400(void);
