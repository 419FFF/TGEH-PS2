#include "common.h"

typedef struct {char pad[52];char *locale;} Locale;
extern int func_002C5A88(char*,char*);
extern unsigned strlen(const char*);
extern char D_002FD230[],D_002FD238[],D_002FD240[];
extern int D_002E2690[][9],D_002E24E0[][9];
int func_002CCB10(Locale *ctx,int *out,u8 *s,unsigned n,int *state){
 int dummy;
 unsigned i;
 if(!out)out=&dummy;
 if(s&&!n)return -1;
 if(ctx->locale && strlen(ctx->locale)>1){
 if(!func_002C5A88(ctx->locale,D_002FD230)){
 int c=*s;
 if(!s)return 0;
 if((c>=0x81&&c<=0x9f)||(c>=0xe0&&c<=0xef)){
 int d=s[1];
 if(n<2)return -1;
 if((d>=64&&d<=126)||(d>=128&&d<=252)){*out=(c<<8)+s[1];return 2;}
 return -1;
 }
 }else if(!func_002C5A88(ctx->locale,D_002FD238)){
 int c=*s;
 if(!s)return 0;
 if(c>=161&&c<=254){
 int d=s[1]; if(n<2)return -1;
  if(d>=161&&d<=254){*out=(c<<8)+s[1];return 2;}
 return -1;
 }
 }else if(!func_002C5A88(ctx->locale,D_002FD240)){
 int st,action,k;
 u8 *p;
 if(!s){*state=0;return 1;}
 st=*state?3:0;p=s;
 for(i=0;i<n;i++){
 int c=s[i];
 switch(c){
 case 27:k=0;break;
 case '$':k=1;break;
 case '@':k=3;break;
 case '(':k=2;break;
 case 'B':k=4;break;
 case 'J':k=5;break;
 case 0:k=6;break;
 default:k=(c>=33&&c<=126)?7:8;break;
 }
 action=D_002E2690[st][k];
 st=D_002E24E0[st][k];
 switch(action){
 case 6:*state=0;*out=0;return i;
 case 0:*state=0;*out=*p;return i+1;
 case 1:*state=0;*out=(p[0]<<8)+p[1];return i+1;
 case 2:*state=1;*out=(p[0]<<8)+p[1];return p-s+2;
 case 3:case 4:p=s+i+1;break;
 case 5:break;
 case 7:default:return -1;
 }
 }
 return -1;
 }}
 if(!s)return 0;
 *out=*s;
 return *s!=0;
}
