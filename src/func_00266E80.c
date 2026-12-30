#include "common.h"

typedef struct Raw26 {float bounds[26];u16 count;struct Raw26 *child;} Raw26;
typedef struct Packed26 {short bounds[26];int leaf;struct Packed26 *child;void *extra;} Packed26;
extern float func_002BCF28(float);
extern void *func_0026DD50(int,int,int);
extern void *func_002672B8(void *,int);
void func_00266E80(Raw26 *src,Packed26 *dst,float scale){
 u32 i;
 dst->leaf=src->count!=0;
 for(i=0;i<26;i++)dst->bounds[i]=(short)func_002BCF28(src->bounds[i]*scale);
 if(dst->leaf)dst->child=func_002672B8(src->child,src->count);
 else{
 dst->child=func_0026DD50(2*sizeof(Packed26),1,1);
 func_00266E80(src->child,dst->child,scale);
 func_00266E80(src->child+1,dst->child+1,scale);
 }
}
