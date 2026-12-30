#include "common.h"

typedef struct {int pad[8];u16 *input[1];u32 count[1];u16 *out[1];u32 n[1];} Rec;
extern struct {Rec *items;int pad;u32 count;} *D_0031B3D0;
typedef struct Item {u32 key;struct Item *next;u16 value;} Item;
void *func_0026DD50(int,int,int);
void func_0026E310(void*),func_0026E540(void),func_0026E588(void);
Item *func_0027AA68(Item*);
#define R D_0031B3D0->items[i]
void func_001BE550(void){
 u32 i,j,k,n;
 Item *a,*head,*p;
 u16 prev;
 for(i=0;i<D_0031B3D0->count;i++){
 for(j=0;j<1;j++){
 func_0026E540();
 a=func_0026DD50(R.count[j]*sizeof(Item),1,0);
 func_0026E588();
 for(k=0;k<R.count[j];k++){
 union {float f;u32 u;} key;
 key.f=R.input[j][k];
 if(key.u&0x80000000)key.u=~key.u;else key.u^=0x80000000;a[k].key=key.u;
 a[k].next=&a[k+1];a[k].value=R.input[j][k];
 }
 a[k-1].next=0;
 head=func_0027AA68(a);
 p=head;n=0;
 for(k=0;k<R.count[j] && p;k++){
 if(!k || p->value!=prev)n++;
 prev=p->value;p=p->next;
 }
 p=head;R.out[j]=func_0026DD50(n*2,1,0);
 R.n[j]=0;
 for(k=0;k<R.count[j] && p;k++){
 if(!k || p->value!=prev){R.out[j][R.n[j]]=p->value;R.n[j]++;}
 prev=p->value;p=p->next;
 }
 func_0026E310(a);
 }
 }
}
