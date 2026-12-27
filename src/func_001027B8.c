#include "common.h"

extern char D_002E4078[];
extern char D_002E4080[];
extern int func_002C7DC8(int, char *);
extern f32 *func_001C8248(void *, char *, int);
int func_001027B8(u8 *self)
{
  if ((self[0x15] == 0x3d) || (self[0x15] == 0x3e))
  {
    int *q = *((int **) ((*((int *) (self + 0x2c))) + 0x2c));
    if (!func_002C7DC8(*((int *) ((*q) + 0x38)), D_002E4078))
    {
      return 0;
    }
  }
  else if (self[0x15] == 0x43)
  {
    return 0;
  }
  {
    f32 *r = func_001C8248(self, D_002E4080, 0);
    if (r && ((*r) == 1.0f))
    {
      return 0;
    }
  }
  return ((*((u16 *) (self + 0x10))) >> 8) & 1;
}

void func_002A69C0(u8 *obj, f32 value) {
    if (*(f32 *)(obj + 0x6C) != value) {
        if (value > 1.0f) {
            value = 1.0f;
        }
        if (value < 0.0f) {
            value = 0.0f;
        }
        *(f32 *)(obj + 0x6C) = value;
        if (*(s32 *)(obj + 0x18) == 0) {
            *(s32 *)(obj + 0xC) |= 0x40;
        }
    }
}
