#include "common.h"

void *func_0025A2E8(void *a,void *b,unsigned mode)
{
    void **obj=func_002567F0(a,0x40);
    switch(mode){
    case 1: obj[12]=func_00261D40(b,0); break;
    case 2: obj[12]=func_00261D40(b,1); break;
    case 3: obj[12]=func_002620A0(b); ((unsigned *)obj)[5]|=1; break;
    }
    return obj;
}
