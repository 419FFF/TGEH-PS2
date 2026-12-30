#include "common.h"

typedef struct {u8 bytes[8];} Info8;
extern Info8 D_00327C78;
void func_001E2C00(int id){
 Info8 tmp;
 int rc=func_0028F5B8(id,0,0,&tmp);
 if(!rc)D_00327C78=tmp;
 
}
