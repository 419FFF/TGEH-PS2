#include "common.h"

extern void func_001010E0(void),func_00101320(void),func_0014CFA8(void),func_00102B58(void*,int);
extern float *func_001C8248(void*,char*,int);
extern void (*D_002D97A4)(void);
extern int D_002D97A8,D_002DABB0,D_002FDCF0;
extern char D_002E40A0[];
extern void *D_0031C1D8[];
void func_00102C10(void){
 int i;
 D_002D97A8=0;
 D_002FDCF0=1;
 D_002D97A4=func_001010E0;
 for(i=0;i!=D_002DABB0;i++){
 if(D_0031C1D8[i]){
 switch((int)*func_001C8248(D_0031C1D8[i],D_002E40A0,0)){
 case 34: func_00102B58(D_0031C1D8[i],8); break;
case 35: func_00102B58(D_0031C1D8[i],9); break;
case 39: func_00102B58(D_0031C1D8[i],73); break;
case 26: func_00102B58(D_0031C1D8[i],23); break;
case 57: func_00102B58(D_0031C1D8[i],32); break;
case 63: func_00102B58(D_0031C1D8[i],38); break;
case 32: func_00102B58(D_0031C1D8[i],42); break;
case 73: func_00102B58(D_0031C1D8[i],4); break;
case 84: func_00102B58(D_0031C1D8[i],45); break;
case 92: func_00102B58(D_0031C1D8[i],49); break;
case 76: func_00102B58(D_0031C1D8[i],52); break;
 }
 }
 }
 func_00101320();
 func_0014CFA8();
}
