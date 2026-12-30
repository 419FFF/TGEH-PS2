#include "common.h"

extern u8 D_00327C48[];
int func_001E2C40(int id,int *changed){
 u8 *data;u32 size,i;int rc;
 *changed=0;
 do {rc=func_00290858(id,&data,&size);}while(rc==2);
 if(rc)return rc;
 {u8 *src=data,*ref=D_00327C48;for(i=0;i<size;i++)if(src[i]!=ref[i])*changed=1;}
 return 0;
}
