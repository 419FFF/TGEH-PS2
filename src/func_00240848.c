#include "common.h"

extern int func_00240758();
extern void func_001C7F48();
extern int func_001C8130();
extern int func_001C8008();
extern int func_001C8248();
void func_00240848(int *a0, char *a1, int *a2)
{
  char name[0x80];
  char path[0x80];
  char ext[0x80];
  if (func_00240758(a0, a1, name)) {
    func_001C7F48(a1, path, ext);
    a2[0] = func_001C8130(a0[3], path);
    a2[1] = func_001C8248(a2[0], a1, 0);
  } else {
    func_001C7F48(name, path, ext);
    a2[0] = func_001C8008(path);
    a2[1] = func_001C8248(a2[0], ext, 0);
  }
}
