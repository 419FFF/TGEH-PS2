#include "common.h"

typedef struct {int x;unsigned *cur;int y;unsigned *tag;} Stream;
void func_002A5130(Stream*s){
 unsigned *p=s->cur,*t=s->tag;
 *(unsigned long*)t=0x1000000000008000UL|(((unsigned)p-(unsigned)t-8)>>4);
 t+=2;t[0]=14;t[1]=0;
 while((unsigned)p&15)*p++=0;
 s->cur=p;s->tag=0;
}
typedef struct Node28 {struct Node28 *hi,*lo;int data,pad;unsigned long key;} Node28;
extern int D_002DE288;
