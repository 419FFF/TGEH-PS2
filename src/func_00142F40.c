#include "common.h"

typedef struct 
{
  s32 unk0;
  u32 flags;
  s32 unk8;
  s32 unkC;
  s32 unk10;
  s32 unk14;
  s32 unk18;
  s32 unk1C;
  s32 unk20;
  s32 unk24;
  s32 unk28;
  s32 unk2C;
  s32 unk30;
  s32 unk34;
  u8 pad38[0x28];
} UnkEntry80268300;
typedef struct 
{
  s32 flags;
  f32 volume;
} SndMaster;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} SndVec;
typedef struct Part80081870
{
  int unk0;
  int unk4;
  int unk8;
  float speed;
  float life;
  int unk14;
  int unk18;
} Part80081870;
typedef struct YUVColor801A96DC
{
  u8 y;
  u8 u;
  u8 v;
  u8 a;
} YUVColor801A96DC;
void func_002C5700(u8 *p, u8 c, u32 n);
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f80025BB4;
typedef struct 
{
  s32 name;
  s16 state;
  s16 pad;
  s32 r[4];
} E24;
typedef struct 
{
  s32 a;
  u16 n;
  u16 b;
  E24 *list;
} L218;
typedef struct 
{
  s32 obj;
  s32 r[5];
} E18;
typedef struct 
{
  char pad[0x274];
  u32 n;
  E18 *list;
} L18;
typedef struct 
{
  f32 x;
  f32 y;
} Vec2f;
void func_00210660(s32 i);
extern s32 fn_8013EB30(u32 addr, s32 len, u32 offset);
void func_0027C578(u8 *r, u8 *g, u8 *b, s32 h, s32 s, s32 l);
extern const char *fn_8013C3F4(const char *string, void *image, s32 pos, s32 stride, s32 *width);
typedef struct 
{
  float x;
  float y;
  float z;
} Vec3_40BA0;
typedef struct 
{
  char pad[0x74];
  float step;
  char pad78[0x4C];
  unsigned char *flags;
} Grid_40BA0;
typedef struct 
{
  char pad[0x1C];
  float len;
} Path_40BA0;
typedef struct 
{
  float v[9];
} Sample_40BA0;
extern void func_001590F0(Path_40BA0 *, Sample_40BA0 *, float);
extern int func_00251298(Grid_40BA0 *, Vec3_40BA0 *);
int func_00142F40(Grid_40BA0 *grid, Path_40BA0 *path)
{
  Grid_40BA0 *new_var2;
  Sample_40BA0 sample;
  Vec3_40BA0 pos;
  int i = 0;
  int mask = 3;
  int fail = 0;
  int n = (int) ((path->len * 5.0f) / grid->step);
  float *new_var;
  for (; i != n; i++)
  {
    int r;
    new_var = sample.v;
    func_001590F0(path, &sample, ((float) i) / ((float) n));
    pos.x = new_var[6];
    pos.z = sample.v[7];
    pos.y = 0.0f;
    r = func_00251298(grid, &pos);
    if (r == (-1))
    {
      fail = 1;
 do { } while (0);
    }
    else
    {
      new_var2 = grid;
      if ((new_var2->flags[r] & mask) != 3)
      {
        fail = 1;
      }
    }
    if (fail)
    {
      return 0;
    }
  }

  if (i)
  {
    return 1;
  }
  else
  {
    return 1;
  }
}
