#include "common.h"

typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
void func_0028D7F8(u8 *p, u8 c, u32 n);
typedef struct { s32 obj; s32 r[5]; } E18;
extern void **D_00338B70[];
void func_00241118(void *self,void *key,unsigned short *data){
 void **p=D_00338B70[0];
 while(p){void **obj=p[2];p=p[0];
 if(obj!=self && obj[3]==key && obj[4]==data)((int*)obj)[6]=((unsigned short*)obj[4])[3];
 }
}
