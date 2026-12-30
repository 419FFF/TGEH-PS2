#include "common.h"

extern int D_002DCC20;
extern u32 *D_002DCC1C;
extern void *func_0026DD50(int,int,int);
void func_00262D90(void){
 int i,j;u32 v;
 if(!D_002DCC20){
 D_002DCC1C=(u32*)func_0026DD50(1024,1,1);
 for(i=0;i<256;i++){
 v=i;
 for(j=8;j>0;j--)if(v&1)v=(v>>1)^0xedb88320;else v>>=1;
 D_002DCC1C[i]=v;
 }}
 D_002DCC20++;
}
