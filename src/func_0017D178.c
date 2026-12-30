#include "common.h"

extern void func_0017CF50(void),(*D_002DCE94)(void);
extern int D_0030D090,D_0030D298;
extern float D_0030D0FC;
extern char D_002DA2EC,D_002EB238[];
extern void func_002693B0(int),func_00269448(int,int,int,int),func_00269470(int,int),func_002695A8(float),func_002695B8(float),func_002695D0(float,float),func_00269400(float,float),func_00269420(float,float,float,float),func_0026AB40(char*,char*),func_00283618(void);
void func_0017D178(char*s,int flag,float x,float y){
char*p=s;
D_002DCE94=func_0017CF50;
D_0030D298=0;
func_002693B0(D_0030D090);
func_00269448(0,1,1,0);
func_00269470(4,5);
func_002695A8(1.0f);
func_002695B8(1.0f);
func_002695D0(2.f,2.f);
func_00269400(x,y);
func_00269420(.5f,.5f,.75f,.7f);
if(*p=='^'){
char c=p[1]-'0';
switch(c){
case 0:func_00269420(1,1,1,.7f);break;
case 1:func_00269420(0,0,0,.7f);break;
case 2:func_00269420(1,.3f,.3f,.7f);break;
case 3:func_00269420(.3f,1,.3f,.7f);break;
case 4:func_00269420(.3f,.3f,1,.7f);break;
case 5:func_00269420(.3f,.3f,1,.2f);break;
default:func_00269420(.5f,.5f,.75f,.7f);break;
}
p=s+2;
}else if(flag){
func_00269420(1,D_0030D0FC*.5f+.5f,D_0030D0FC*.4f+.2f,.7f);
D_0030D298=flag;
}
func_0026AB40(D_002EB238,p);
D_002DCE94=0;
func_00283618();
D_002DA2EC=0;
}
