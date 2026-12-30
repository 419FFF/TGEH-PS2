#include "common.h"

typedef struct {int pad;u32 count;void **items;} List25;
void func_0026E310(void *);
extern int D_002DCBF8,D_00339A68;
extern int func_0025D1D0(),func_0025D1C0(),func_0025D1A0();
void func_0025D280(void){
 int (*cb[6])();
 if(!D_002DCBF8){
 cb[1]=0;cb[2]=func_0025D1D0;cb[3]=func_0025D1C0;cb[4]=0;cb[5]=func_0025D1A0;
 D_00339A68=func_00256640(cb);}
 D_002DCBF8++;
}
extern float func_00257428();
typedef struct {int pad[19];u32 count;u8 *data;} Table25;
