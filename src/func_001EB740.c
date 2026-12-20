#include "common.h"

extern int func_001C5B20(void);
extern float D_00327EAC[];
signed char func_001EB740(void) {
  char list[16];
  char n = 0;
  char i;
  int *p = (int *)((char *)D_00327E20[0] + 0x16B4);
  D_00327EAC[0] = -1.0f;
  for (i = 0; i < 4; i++, p += 40) {
    if (*p) list[n++] = i;
  }
  if (n > 0) return list[(unsigned)func_001C5B20() % (unsigned)n];
  return -1;
}
