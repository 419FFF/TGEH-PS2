#include "common.h"

extern u32 *D_002DCC1C;
u32 func_00262E98(u32 crc,s8 *p,u32 len){
 u32 i;
 for(i=0;i<len;i++)crc=((crc>>8)&0xffffff)^D_002DCC1C[(crc^*p++)&255];
 return crc;
}
u32 func_00262E98(u32,s8*,u32);
extern int D_002DCC20;
extern u32 *D_002DCC1C;
extern u32 *func_0026DD50(int,int,int);
extern int D_002DC7AC[], D_002DC7F4[], D_002DCC18[], D_0033AA70[];
void func_002493A0(void);
int func_00275700(void *);
