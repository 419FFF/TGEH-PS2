#include "common.h"

extern void func_002B22D8(int);
typedef unsigned int Quad __attribute__((mode(TI)));
extern volatile Quad D_002E1960[],D_002E19B0[];
#define CTRL (*(volatile int *)0x10002010)
#define CMD (*(volatile int *)0x10002000)
#define FIFO (*(volatile Quad *)0x10007010)
#define WAIT() while(CTRL<0){}
void func_002B2340(void){
 func_002B22D8(1);
 CTRL=0x40000000;WAIT();
 CMD=0;WAIT();
 FIFO=D_002E1960[0];
 FIFO=D_002E1960[1];
 FIFO=D_002E1960[2];
 FIFO=D_002E1960[3];
 FIFO=D_002E1960[4];
 FIFO=D_002E1960[4];
 FIFO=D_002E1960[4];
 FIFO=D_002E1960[4];
 CMD=0x50000000;WAIT();
 CMD=0x58000000;WAIT();
 FIFO=D_002E19B0[0];FIFO=D_002E19B0[1];
 CMD=0x60000000;WAIT();
 CMD=0x90000000;WAIT();
 CTRL=0x40000000;WAIT();
 CMD=0;WAIT();
}
