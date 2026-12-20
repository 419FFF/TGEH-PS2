#include "common.h"

struct S_9D1A0_flags { unsigned char b0 : 1, b1 : 1, b2 : 1; };
int func_001C8678(int p,int q) { int func_001C7F48(),func_001C8008(),func_0027C4A0(); char x[512]; int *s; int i; func_001C7F48(q,x,x+256); if(!p)p=func_001C8008(x); s=*(int **)(p+28); i=0; if((unsigned)s[5]>0) { do {if(!func_0027C4A0(*(int *)((char *)s[6]+i*52),x+256))return *(int *)(p+40)+i*64; ++i;}while((unsigned)i<(unsigned)s[5]); } return 0; }
