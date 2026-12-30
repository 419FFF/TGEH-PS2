#include "common.h"

typedef struct {int pad[8];u16 *input[1];u32 count[1];u16 *out[1];u32 n[1];} Rec;
typedef struct {float x,y,z;} Point;
extern struct {Rec *items;int pad;u32 count,num,cap;float (*points)[3];} *D_0031B3D0;
#define R D_0031B3D0->items[i]
#define V D_0031B3D0->points
#define N D_0031B3D0->num
void func_001BDF00(int i,int a,int b,int c,int level){
 Point ab,bc,ca;
 int d,e,f;
 R.input[level][R.count[level]]=a;
 R.input[level][R.count[level]+1]=b;
 R.input[level][R.count[level]+2]=c;
 R.count[level]+=3;
 if(level){
 ab.x=(V[a][0]+V[b][0])*0.5f;
 ab.y=(V[a][1]+V[b][1])*0.5f;
 ab.z=(V[a][2]+V[b][2])*0.5f;
 bc.x=(V[b][0]+V[c][0])*0.5f;
 bc.y=(V[b][1]+V[c][1])*0.5f;
 bc.z=(V[b][2]+V[c][2])*0.5f;
 ca.x=(V[c][0]+V[a][0])*0.5f;
 ca.y=(V[c][1]+V[a][1])*0.5f;
 ca.z=(V[c][2]+V[a][2])*0.5f;
 V[N][0]=ab.x;
 V[N][1]=ab.y;
 V[N][2]=ab.z;
 d=N;N++;
 V[N][0]=bc.x;
 V[N][1]=bc.y;
 V[N][2]=bc.z;
 e=N;N++;
 V[N][0]=ca.x;
 V[N][1]=ca.y;
 V[N][2]=ca.z;
 f=N;N++;
 func_001BDF00(i,a,d,f,level-1);
 func_001BDF00(i,d,b,e,level-1);
 func_001BDF00(i,d,e,f,level-1);
 func_001BDF00(i,f,e,c,level-1);
 }
}
