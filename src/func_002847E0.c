#include "common.h"

extern unsigned D_0034366C,D_00343650[];
extern char D_356910[],D_20000[];
unsigned func_002847E0(void);
unsigned func_002847E0(void){
 unsigned start=(unsigned)D_356910; unsigned n=D_0034366C;
 if(n<0x2000000)n=0x2000000;
 n-=start; n-=0x2000;return n-(unsigned)D_20000;
}
