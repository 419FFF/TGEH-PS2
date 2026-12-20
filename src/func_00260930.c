#include "common.h"

struct Blk100 { int d[25]; };
struct Blk30 { int d[12]; };
void func_00260930(int self, int value) { int f=*(int *)(*(int *)(self+0x50)+0x144); if(f) { ((void (*)(int,int))f)(self,value); } else { *(int *)(self+0x17c)=value; } }
