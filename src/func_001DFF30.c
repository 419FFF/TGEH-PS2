#include "common.h"

extern u8 D_00327C48[];
typedef struct {u8 bytes[8];} Info8;
extern Info8 D_00327C78;


extern s32 D_00327C28;
extern s32 D_00327C30;
extern s32 D_00327C6C;


typedef struct {char bytes[112];} Item112;
typedef struct {int pad[9],count;Item112 *items;} Pool112;
void func_0028C990(Item112 *);
Item112 *func_001DFF30(Pool112 *p){
 func_0028C990(&p->items[p->count]);
 p->count++;
 return &p->items[p->count-1];
}
