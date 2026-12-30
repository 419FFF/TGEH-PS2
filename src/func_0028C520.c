#include "common.h"

typedef struct {float x,y,z;} V;
extern float func_0028BE78(V*,V*);
extern float func_0028BE18(V*,V*);
float func_0028C520(V*a,V*b,V*p){
V t,*out; float d,l;
t.x=p->x-a->x;t.y=p->y-a->y;t.z=p->z-a->z;
d=func_0028BE78(&t,b) ;
if(d<=0)return func_0028BE18(p,a);
else {
l=func_0028BE78(b,b);
if(l<=d){t.x=a->x+b->x;t.y=a->y+b->y;t.z=a->z+b->z;
return func_0028BE18(p,&t);}else{
d/=l;t.x=a->x+b->x*d;t.y=a->y+b->y*d;t.z=a->z+b->z*d;return func_0028BE18(p,&t);
}}}
