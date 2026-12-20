#include "common.h"

extern s32 D_00338E38[];
extern char D_002F8B40[];
s32 func_002A89F0(char *, s32, s32, s32, s32);
volatile unsigned short func_002C57B8(char *, char *);
void func_002C5BD4(char *, s32);
void func_0024E148(s32 a, s32 b)
{
  char buf[0x80];
  int new_var2;
  int new_var;
 ;
  func_002C5BD4(buf, a);
  new_var = 0;
  func_002C57B8(buf, D_002F8B40);
  new_var2 = 0;
  D_00338E38[new_var] = func_002A89F0(buf, D_00338E38[1], (b) ? (0x26) : (0x24), 0, new_var2);
}
