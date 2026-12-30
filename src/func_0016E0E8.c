#include "common.h"

typedef struct {int unk; float *lengths; int pad,count;} Lengths;
extern Lengths *func_0016DCD0(void *);
float func_0016E0E8(unsigned *path,float t){
 Lengths *a; int i,n,count; float sum;
 if(path[1]<2)return 0.0f;
 a=func_0016DCD0(path);
 if(t<0)t=0;
 n=(int)t;
 count=a->count;
 sum=0;
 for(i=0;i<n;i++) sum+=a->lengths[i];
 if(t<count)sum+=(t-n)*a->lengths[n];
 return sum;
}
