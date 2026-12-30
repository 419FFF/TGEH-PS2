#include "common.h"

extern float *D_00346200;
extern int D_002DD470;
extern float *func_0026DD50(int,int,int);
extern double func_002565A0(float),func_002BC920(double);
extern float dptofp(long);
void func_0028AF88(unsigned);
void func_0028AED0(void){
 int i; float **table=&D_00346200;
 *table=func_0026DD50(0x4004,1,1);
 for(i=0;i<=4096;i++){
 double v=func_002BC920(func_002565A0(i/4096.0f));
 D_00346200[i]=(float)v;
 }
 func_0028AF88(0);D_002DD470=1;
}
