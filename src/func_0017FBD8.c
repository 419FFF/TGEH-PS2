#include "common.h"

typedef struct { char unk0[0x1060]; u16 flags; } Cfg17F;
extern Cfg17F D_00324528;
extern u16 D_00325588;
extern s32 D_0030D050;
extern s32 D_0030D054;
extern u8 D_00327AA6;
extern char *D_0030D264;
extern char D_002EB320[], D_002EB738[], D_002EB740[], D_002EB748[];
extern void func_00178310(void);
extern void func_0017DDC8(s32);
extern char *func_001E1720(char *);
extern int func_002C6228(char *, const char *, ...);
extern void func_0017BB98(char *, char *);

void func_0017FBD8(s32 arg0)
{
  char buf[128];
  if (arg0 == -2 || arg0 == -3)
    return;
  if (arg0 == -1) {
    D_0030D054 = D_0030D050 = D_00325588 & 1;
  } else if (arg0 & 0xC0) {
    D_00327AA6 = 1;
    D_0030D054 ^= 1;
    if (D_0030D054)
      func_00178310();
  } else if (arg0 & 4) {
    if (D_0030D054)
      D_00324528.flags |= 1;
    else
      D_00324528.flags &= ~1;
    func_0017DDC8(4);
  } else if (arg0 & 2) {
    if (D_0030D050)
      D_00324528.flags |= 1;
    else
      D_00324528.flags &= ~1;
    D_00327AA6 = 0;
    func_0017DDC8(4);
  }
  if (D_0030D054) {
    func_002C6228(buf, D_002EB738, func_001E1720(D_002EB320), func_001E1720(D_002EB740));
    func_0017BB98(D_0030D264 + 0x18, buf);
  } else {
    func_002C6228(buf, D_002EB738, func_001E1720(D_002EB320), func_001E1720(D_002EB748));
    func_0017BB98(D_0030D264 + 0x18, buf);
  }
}
