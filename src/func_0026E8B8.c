#include "common.h"

typedef struct 
{
  s32 unk0;
  s32 id;
  char names[4][0x20];
  f32 pos[4][2];
} Mat;
extern char D_002F98A0[];
extern char D_002F98B0[];
extern char D_002F98C0[];
extern s32 D_003413C0[];
extern s32 D_003413D8[];
extern s32 D_003413E0[];
extern s32 D_003413E4[];
s32 func_0027C4A0(char *, char *);
s32 func_0027D490(s32);
void func_0027D4C8(s32, s32, s32);
s32 func_0026E8B8(Mat *obj)
{
  u32 i;
  s32 tex;
  tex = func_0027D490(obj->id);
  for (i = 0; i < 4; i++)
  {
    if (!func_0027C4A0(obj->names[i], D_002F98A0))
    {
      func_0027D4C8(tex, i, D_003413D8[0]);
    }
    else
      if (!func_0027C4A0(obj->names[i], D_002F98B0))
    {
      func_0027D4C8(tex, i, D_003413E0[0]);
    }
    else
      if (!func_0027C4A0(obj->names[i], D_002F98C0))
    {
      func_0027D4C8(tex, i, D_003413E4[0]);
    }
    else
    {
 do { if ((obj->pos[i][0] != 0.0f) || (obj->pos[i][1] != 0.0f)) { func_0027D4C8(tex, i, D_003413C0[i]); } } while (0);
    }
  }

  return tex;
}
