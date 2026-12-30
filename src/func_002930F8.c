#include "common.h"

typedef struct {int pad[4], channels,chunk;} Stream;
extern Stream *D_002DD6F4;
extern int D_002DD6D0,D_002DD6E0,D_002DD6EC,D_00347488,D_00347480;
extern u8 D_0033F480[],D_00347080[];
int func_002B36E0(int,int,int);
void func_00292E40(u8*,int,int);
int func_002930F8(u8 *data,u32 size,int pos,u32 left){
 int done=0,space,i,j,n;
 u8 *src,*dst;
 if(D_002DD6D0)space=(func_002B36E0(1,0x8060,D_002DD6E0*2|0x2240)-D_002DD6EC-D_00347488)&4095;
 else {if(left<1024)return 0; space=4096-D_00347480;}
 while(space>=1024 && left>=D_002DD6F4->channels*1024){
 
 for(i=0;i<D_002DD6F4->channels;i++){
 src=data+(pos+size)%size;src+=i*D_002DD6F4->chunk;
 dst=D_00347080;
 n=0;
 while(n<1024){
 for(j=0;j<D_002DD6F4->chunk;j++){*dst++=*src++; n++;}
 src+=D_002DD6F4->chunk*(D_002DD6F4->channels-1);
 }
 if(D_00347488+1024==4096)D_0033F480[0x7ff1]=3;
 if(!D_00347488){u8 *p=D_0033F480+0x7c00;p[1]=6;p[0x11]=2;}
 func_00292E40(D_00347080,1024,D_002DD6EC+i*4096+D_00347488);
 }
 D_00347488=(D_00347488+1024)%4096;
 space-=1024;D_00347480+=1024;
 pos+=D_002DD6F4->channels*1024;
 left-=D_002DD6F4->channels*1024;
 done+=D_002DD6F4->channels*1024;
 }
 return done;
}
