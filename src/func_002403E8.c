#include "common.h"

extern s32 func_00240758(void *, void *, void *);
extern void func_001C7F48(void *, void *, void *);
extern s32 func_001C8008(void *);
extern s32 func_001C8130(s32, void *);
extern s32 func_001C8678(s32, void *);
extern s32 func_001C8248(s32, void *, s32);
typedef struct 
{
  s32 x[4];
} A;
typedef struct 
{
  s32 a;
  s32 b;
} O;
void func_002409C8(A *a, void *p, O *o);
void func_00240848(A *a, void *p, O *o);
extern s32 D_00320058[];
s32 func_00240BF0(A *a, s32 p, O *o);
extern void func_00167440(void);
extern s32 D_002DABB0[];
extern s32 D_0031C1D8[];
extern char D_002F6F70[];
extern s32 func_00240510(s32, char *);
extern void func_00240EE8(s32);
void func_002403E8(void)
{
  s32 i;
  func_00167440();
  for (i = D_002DABB0[0] - 1; i >= 0; i--)
  {
    s32 v = D_0031C1D8[i];
    if (v)
    {
      s32 q = func_00240510(v, D_002F6F70);
      if (q)
      {
        func_00240EE8(q);
      }
    }
  }

}
