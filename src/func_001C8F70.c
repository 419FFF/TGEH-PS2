#include "common.h"

struct S_9D1A0_flags { unsigned char b0 : 1, b1 : 1, b2 : 1; };
void func_001C8F70(unsigned char *p){extern void func_001C8E58(); unsigned short v=*(unsigned short*)(p+0x10); if(v&2){v&=0xfffd;*(unsigned short*)(p+0x10)=v;if(!(v&4))func_001C8E58(p);}}
