#include "common.h"

struct S_9D1A0_flags { unsigned char b0 : 1, b1 : 1, b2 : 1; };
int func_001C88D0(int p,int q) { int func_001C7F48(),func_001C8008(),func_0027C4A0(); char x[512]; int *s; int i; func_001C7F48(q,x,x+256); if(!p)p=func_001C8008(x); s=*(int **)(p+28); i=0; if((unsigned)s[9]>0) { do { if(!func_0027C4A0(*(int *)((char *)s[10]+i*112+64),x+256)) return (int)((char *)s[10]+i*112); ++i; } while((unsigned)i<(unsigned)s[9]); } return 0; }
