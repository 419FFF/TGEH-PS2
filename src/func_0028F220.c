#include "common.h"

typedef struct {float a[4][4];} Mat;
extern float sqrtf(float);
void func_0028F220(float *q,Mat *mat){
 int next[3]={1,2,0};
 float v[3],s,t;
 int i,j,k;
 t=mat->a[0][0]+mat->a[1][1]+mat->a[2][2];
 if(t>0){
 s=sqrtf(t+1);
 q[3]=s*0.5f;
 s=0.5f/s;
 q[0]=(mat->a[2][1]-mat->a[1][2])*s;
 q[1]=(mat->a[0][2]-mat->a[2][0])*s;
 q[2]=(mat->a[1][0]-mat->a[0][1])*s;
 }else{
 i=0;
 if(mat->a[1][1]>mat->a[0][0])i=1;
 if(mat->a[2][2]>mat->a[i][i])i=2;
 j=next[i];k=next[j];
 s=sqrtf(mat->a[i][i]-(mat->a[j][j]+mat->a[k][k])+1);
 v[i]=s*0.5f;
 if(s!=0)s=0.5f/s;
 q[3]=(mat->a[k][j]-mat->a[j][k])*s;
 v[j]=(mat->a[j][i]+mat->a[i][j])*s;
 v[k]=(mat->a[k][i]+mat->a[i][k])*s;
 q[0]=v[0];q[1]=v[1];q[2]=v[2];
 }
}
