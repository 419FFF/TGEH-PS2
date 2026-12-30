#include "common.h"

typedef struct {int x;unsigned *cur;int y;unsigned *tag;} Stream;
void func_002A50F0(Stream*s){
 unsigned *p=s->cur;
 while((unsigned)p&15)*p++=0;
 s->tag=p;s->cur=p+4;
}
typedef struct Node28 {struct Node28 *hi,*lo;int data,pad;unsigned long key;} Node28;
extern int D_002DE288;
