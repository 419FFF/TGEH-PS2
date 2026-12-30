#include "common.h"

long func_001C9818(u8 *o)
{
  s32 *p;
  if ((o[0x13] == 4) || (o[0x13] == 0x34))
  {
    return *((s32 *) ((*((u8 **) (o + 0x110))) + 0xE0));
  }
  p = *((s32 **) ((*((u8 **) (o + 0x2C))) + 0x2C));
  if (p != 0)
  {
    if (o)
    {
      return *p;
    }
    else
    {
      return *p;
    }
  }
  return 0;
}
