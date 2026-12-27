#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s32 func_002A4C40(s32, M2C_UNK *);
extern s32 D_002DD364;
extern s32 D_002DD368;
extern s32 D_002DD36C;
extern s32 D_002DD370;
extern s32 D_002DD374;
extern s32 D_002DD378;
extern s32 D_002DD37C;
extern s32 D_002DD380;
extern s32 D_002DD384;
extern s32 D_002DD388;
extern s32 D_002DD38C;
extern s32 D_002DD390;
extern s32 D_002DD394;
extern s32 D_002DD398;
extern s32 D_002DD39C;
extern s32 D_002DD3A0;
extern s32 D_002DD3A4;
extern s32 D_002DD3A8;
extern s32 D_002DD3AC;
extern s32 D_002DD3B0;
extern s32 D_002DD3B4;
extern M2C_UNK D_002FA3A0;
extern M2C_UNK D_002FA3C0;
extern M2C_UNK D_002FA3F0;
extern M2C_UNK D_002FA408;
extern M2C_UNK D_002FA420;
extern M2C_UNK D_002FA440;
extern M2C_UNK D_002FA460;
extern M2C_UNK D_002FA478;
extern M2C_UNK D_002FA498;
extern M2C_UNK D_002FA4B0;
extern M2C_UNK D_002FA4E0;
extern M2C_UNK D_002FA508;
extern M2C_UNK D_002FA530;
extern M2C_UNK D_002FA548;
extern M2C_UNK D_002FA560;
extern M2C_UNK D_002FA578;
extern M2C_UNK D_002FA5A0;
extern M2C_UNK D_002FA5C0;
extern M2C_UNK D_002FA5E0;
extern M2C_UNK D_002FA600;
extern M2C_UNK D_002FA618;
extern M2C_UNK D_003438A0;
inline s8 *inline_fn(int arg0)
{
  return ((s8 *) (&D_003438A0)) + arg0;
}

void func_00282D18(void)
{
  D_002DD364 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA3A0);
  D_002DD368 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA3C0);
  D_002DD36C = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA3F0);
  D_002DD370 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA408);
  D_002DD374 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA420);
  D_002DD378 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA440);
  D_002DD37C = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA460);
  D_002DD380 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA478);
  D_002DD384 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA498);
  D_002DD388 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA4B0);
  D_002DD38C = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA4E0);
  D_002DD390 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA508);
  D_002DD394 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA530);
  D_002DD398 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA548);
  D_002DD39C = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA560);
  D_002DD3A0 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA578);
  D_002DD3A4 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA5A0);
  D_002DD3A8 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA5C0);
  D_002DD3AC = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA5E0);
  D_002DD3B0 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA600);
  D_002DD3B4 = func_002A4C40(*((s32 *) inline_fn(0x5E0)), &D_002FA618);
}
