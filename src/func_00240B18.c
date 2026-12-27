#include "common.h"

/* identical to func_002408F0 (matched), with its names changed by decompdecomp */
extern int func_00240758();
extern void func_001C7F48();
extern int func_001C8130();
extern int func_001C8008();
extern int func_001C8808();
extern int func_0027C4A0();
extern char D_002F6F68[];
extern char D_002F6F88[];

void func_00240B18(int *param_1, char *param_2, int *param_3)
{
  char name[0x80];
  char path[0x80];
  char ext[0x80];
  if (func_0027C4A0(param_2, D_002F6F68) && func_0027C4A0(param_2, D_002F6F88)) {
    if (func_00240758(param_1, param_2, name)) {
      func_001C7F48(param_2, path, ext);
      param_3[0] = func_001C8130(param_1[3], path);
      param_3[1] = func_001C8808(param_3[0], param_2);
    } else {
      func_001C7F48(name, path, ext);
      param_3[0] = func_001C8008(path);
      param_3[1] = func_001C8808(param_3[0], ext);
    }
  }
}
