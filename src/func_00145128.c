#include "common.h"

int func_00145128(unsigned int *p, void *ctx) {
  void func_0028BBF8(); float func_0028C000();
  unsigned char local[12]; unsigned int best=0, i; float v, min;
  func_0028BBF8(local,ctx,p[1]); min=func_0028C000(local);
  for (i=1;i<p[0];++i) { func_0028BBF8(local,ctx,p[1]+i*16); v=func_0028C000(local); if(v<min){min=v;best=i;} }
  return best;
}
