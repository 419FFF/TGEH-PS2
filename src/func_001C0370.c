#include "common.h"

extern float D_0031B500[512], *D_0031BD00;
extern float func_0028AFE8(float),func_0028B230(float);
void func_001C0370(void){
 u32 i;float angle=0.0f;
 D_0031BD00=(float*)((u32)D_0031B500|0x30000000);
 for(i=0;i<256;i++){
 *D_0031BD00++=func_0028AFE8(angle);
 *D_0031BD00++=func_0028B230(angle);
 angle+=0.0245436926f;
 }
 D_0031BD00=(float*)((u32)D_0031B500|0x30000000);
}
