#include "common.h"

extern int D_002E19E0,D_002E19E4,D_0034F0C0;
extern struct {int pad[9],server;} D_0034DB00;
extern struct {int fd,a,b,len,c;unsigned n;u8 *ptr;int d;u8 data[16];} D_0034DB80;
extern int PollSema(int),SignalSema(int),func_002D0B70();
extern void FlushCache(int);
int func_002B2BD0(int fd,u8*p,int len){
unsigned i;int n,r;
if(!D_0034DB00.server)return -100;
if(PollSema(D_002E19E4)<0)return -200;
D_0034DB80.fd=fd;
if(len<=16){
D_0034DB80.n=len;
D_0034DB80.len=0;
D_0034DB80.ptr=0;
}else{
{u32 base=(u32)p-16; n=(((u32)p-1)&0xfffffff0)-base;}
D_0034DB80.n=n;
D_0034DB80.len=len-D_0034DB80.n;
D_0034DB80.ptr=p+D_0034DB80.n;
}
for(i=0;i<D_0034DB80.n;i++)D_0034DB80.data[i]=p[i];
FlushCache(0);
r=func_002D0B70(&D_0034DB00,6,1,&D_0034DB80,48,&D_0034F0C0,4,0,0);
if(!r)D_002E19E0=6;else SignalSema(D_002E19E4);
return r;}
