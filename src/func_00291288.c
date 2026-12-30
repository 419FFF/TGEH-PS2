#include "common.h"

typedef struct {char *start,*end; void *data,*extra;} Span;
typedef struct {Span main, sub[4];int pad[4];} Record;
typedef struct {void *a,*b; Span *entries;void *d;u32 count;} Info;
typedef struct {int state,*flags;u32 count;Record *records;int pad[4];Info *info;} Block;
extern void *func_00268FA8(void *);
extern void func_00291070(Block *);
static inline void relocate(Span *p,char *base){
 u32 size=p->end-p->start;
 p->start=base;p->end=base+size;p->extra=p->data=0;
}
static inline u32 countSpan(Span *p){return (u32)(p->end-p->start)>>4;}
Block *func_00291288(void *stream,int *flags){
 Block *b=func_00268FA8(stream);u32 i,j;
 b->flags=flags;b->state=0;
 if(b->info){
 int a,c;
 b->info=func_00268FA8(stream);
 a=*b->flags>>17;c=*b->flags>>18;c&=1;a&=1;
 if(a)b->info->a=func_00268FA8(stream);
 if(c){
 b->info->entries=func_00268FA8(stream);
 if(!a)b->info->d=func_00268FA8(stream);
 for(i=0;i<b->info->count;i++)b->info->entries[i].data=func_00268FA8(stream);
 }}
 b->records=func_00268FA8(stream);
 for(i=0;i<b->count;i++){
 relocate(&b->records[i].main,func_00268FA8(stream));
 for(j=0;j<4;j++){
 if(countSpan(&b->records[i].sub[j]))relocate(&b->records[i].sub[j],func_00268FA8(stream));
 }}
 func_00291070(b);return b;
}
