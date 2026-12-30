#include "common.h"

typedef struct {int pad;u32 count;void **items;} List25;
void func_0026E310(void *);
void func_0025D4B8(void *ctx,List25 *p){
 u32 i;
 for(i=0;i<p->count;i++)func_0026E310(p->items[i]);
 func_0026E310(p->items);func_0026E310(p);
}
extern int D_002DCBF8,D_00339A68;
extern int func_0025D1D0(),func_0025D1C0(),func_0025D1A0();
extern float func_00257428();
typedef struct {int pad[19];u32 count;u8 *data;} Table25;
