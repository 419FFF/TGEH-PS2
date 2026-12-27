#include "common.h"

typedef struct 
{
  char pad0[0x38];
  s32 unk38;
  s32 unk3C;
  char pad40[0x14];
  s32 unk54;
  char pad58[8];
  f32 unk60;
} Track_1A4328;
struct Node_1A4328;
typedef struct Link_1A4328
{
  struct Node_1A4328 *child;
  char pad4[8];
  struct Link_1A4328 *next;
} Link_1A4328;
typedef struct Node_1A4328
{
  char pad0[0x22];
  u8 unk22;
  char pad23[5];
  Link_1A4328 *links;
  char pad2C[0xA4];
  u16 flags;
  char padD2[0x46];
  u32 count;
  Track_1A4328 *tracks;
} Node_1A4328;
extern s32 D_003413B8[];
void func_001A3FD0(Node_1A4328 *);
void func_001A4150(Node_1A4328 *);
inline static void SetTime_1A4328(Node_1A4328 *n, f32 f)
{
  u32 i;
  for (i = 0; i < n->count; i++)
  {
    n->tracks[i].unk60 = f;
  }

}

inline static void Init_1A4328(Node_1A4328 *n)
{
  u32 i;
  for (i = 0; i < n->count; i++)
  {
    if (n->tracks[i].unk3C == 0)
    {
      n->tracks[i].unk38 = 10;
      n->tracks[i].unk3C = 11;
      n->tracks[i].unk54 = 0;
    }
  }

}

inline struct Link_1A4328 *inline_fn(Link_1A4328 *arg0)
{
  return arg0->next;
}

void func_001A4328(Node_1A4328 *n, f32 f, s32 recurse)
{
  Link_1A4328 *l;
  if (n->unk22 == D_003413B8[0])
  {
    if (f < 1.0f)
    {
      if ((n->count == 0) || (!(n->flags & 8)))
      {
        if (0 == n->count)
        {
 do { func_001A3FD0(n); } while (0);
          n->flags |= 8;
        }
        Init_1A4328(n);
      }
      SetTime_1A4328(n, f);
    }
    else
      if (n->flags & 8)
    {
      func_001A4150(n);
      n->flags &= ~8;
    }
    else
    {
      SetTime_1A4328(n, f);
    }
  }
  for (l = n->links; l && recurse; l = inline_fn(l))
  {
    func_001A4328(l->child, f, recurse);
  }

}
