#include "common.h"

typedef struct {int pad[2];u8 *data;u32 len;} Packet;
typedef struct {int pad[39];u8 *base;int size;u8 *write,*read,*start;int gap[16],full,pad2,mode;u32 index;} Ring;
#define UC(x) ((void*)(((u32)(x)&0xfffffff)|0x20000000))
extern void *memcpy(void*,const void*,unsigned);
int func_00294058(void *ctx,Packet*p,Ring*r){
int free,over;
if(r->index<2 && r->mode==1){p->data+=4;p->len-=4;}
free=r->read-r->write;
if(free<0)free+=r->size;
if(!free && r->read==r->start)free=r->size;
if(free<p->len){r->full=1;return 0;}
over=r->write-r->base+p->len-r->size;
if(over>0){
memcpy(UC(r->write),p->data,p->len-over);
memcpy(UC(r->base),p->data+(p->len-over),over);
r->write=r->base+over;
}else{
memcpy(UC(r->write),p->data,p->len);
r->write+=p->len;
}
return 1;}
