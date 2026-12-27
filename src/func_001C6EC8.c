#include "common.h"

void func_001C6EC8(u8 *p)
{
 void func_0026E310(void *); void func_00257368(void *); void func_00256760(void *); void func_001CDDD0(void *);
 u32 i;
 if(*(void **)(p+0x28)) func_0026E310(*(void **)(p+0x28));
 if(*(void ***)(p+0x5c)) {
  for(i=0;i<p[0x57];i++) func_00257368((*(void ***)(p+0x5c))[i]);
  func_0026E310(*(void ***)(p+0x5c));
 }
 if(*(void ***)(p+0x58)) {
  for(i=0;i<p[0x56];i++) func_00256760((*(void ***)(p+0x58))[i]);
  func_0026E310(*(void ***)(p+0x58));
 }
 if(!(*(u16 *)(p+0x10)&0x4000)) func_001CDDD0(p+0x64);
 (*(u16 *)(*(u8 **)(p+0x18)+0x2a))--;
}
