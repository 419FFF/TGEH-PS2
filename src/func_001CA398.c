#include "common.h"

extern s32 D_002DABC4;
extern s32 D_003255C4;
extern s32 D_003255C8[];
extern s32 D_003255D0[];
extern s32 D_003255A0[];
extern s32 D_003255DC;
extern s32 D_003255EC;
extern s32 D_003255F0;
extern s32 D_003255F4;
extern s32 D_003255F8;
extern s32 D_003255FC;
extern s32 D_00325600;
extern s32 D_00325604;
extern s32 D_00325608;
extern s32 D_0032560C;
extern char *D_00320058;
extern char D_002ED4E0[];
extern char D_002ED4E8[];
extern char D_002ED4F0[];
void func_001CD5F8(s32);
s32 func_001998E8(s32);
s32 func_002C6228(char *, char *, ...);
s32 func_00275660(s32, char *, s32);
void func_00288C08(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_001CA398(void)
{
  char name[64];
  u32 i;
  int new_var;
  D_003255C4 = 0;
  D_002DABC4 = 0;
  func_001CD5F8(1);
  new_var = 0;
  func_001998E8(D_003255C4);
  for (i = 0; i < 1; i++)
  {
    func_002C6228(name, D_002ED4E0, i + 1);
    D_003255C8[i] = func_00275660(*((s32 *) (D_00320058 + 0x2C)), name, 0);
    D_003255D0[i] = 0;
    D_003255A0[i] = 0;
  }

  func_00288C08(D_002ED4E8);
  D_003255EC = func_00261D40(D_002ED4F0, 0);
  func_00288C08(D_002ED4E8);
  D_003255F0 = func_00262A00(D_003255EC, 0);
  D_003255DC = 0xAF;
  D_003255F4 = new_var;
  D_003255F8 = 0;
  D_003255FC = 0;
  D_00325600 = 0;
  D_00325604 = 0;
  D_00325608 = 0;
  D_0032560C = 0;
}
