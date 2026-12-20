#include "common.h"

struct Blk100 { int d[25]; };
struct Blk30 { int d[12]; };
int func_00260968(int self) { int f=*(int *)(*(int *)(self+0x50)+0x148); if(f)return ((int (*)(int))f)(self); return *(int *)(self+0x17c); }
