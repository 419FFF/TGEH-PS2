#include "common.h"

typedef struct
{
  char pad0[0x50];
  f32 unk50;
  f32 unk54;
  s32 unk58;
  f32 unk5C;
  char pad60[4];
  f32 pos[12];
  f32 unk94;
  char pad98[0x168];
} Elem_1ECDB0;
typedef struct
{
  Elem_1ECDB0 e[4];
  char pad800[0x50];
  s32 unk850;
} Glob_1ECDB0;
typedef struct { f32 unk0; char pad4[0xC]; s16 unk10; char pad12[6]; } Ent_1ECDB0;
typedef struct { char pad0[0x10]; Ent_1ECDB0 *ents; } Tab_1ECDB0;
typedef struct { char pad0[0x2C]; s32 unk2C; } Res_1ECDB0;
extern Glob_1ECDB0 D_00328220;
extern char D_002F14D0[];
extern Tab_1ECDB0 *D_0031BEC4[];
extern s32 D_003279B8[];
extern s32 D_003279D8[];
extern s32 D_003279E0[];
extern f32 D_003281D0[];
extern f32 D_003281E0[];
extern f32 D_003281F0[];
extern f32 D_003281FC[];
extern f32 D_00328200[];
extern f32 D_00328208[];
extern f32 D_002DAB30[];
Res_1ECDB0 *func_001C8008(char *);
void func_00275280(s32, f32 *);
void func_0028BC30(f32 *, f32 *, f32 *);
f32 func_00275F78(s32, f32 *, s32);
void func_00275860(s32, f32 *, f32, f32 *);
f32 func_0028B798(f32, f32);
f32 func_001ECD20(f32);
void func_001ECDB0(s32 arg0)
{
  Res_1ECDB0 *new_var;
  f32 m[16];
  f32 t;
  Elem_1ECDB0 *p;
  new_var = func_001C8008(D_002F14D0);
  func_00275280(new_var->unk2C, m);
  func_0028BC30(D_00328208, D_00328220.e[arg0].pos, &m[12]);
  p = &D_00328220.e[arg0];
  t = func_00275F78(D_00328220.unk850, D_00328208, 100);
  func_00275860(D_00328220.unk850, D_003281D0, t, D_003281E0);
  p->unk94 = t;
  if (arg0 == 0)
  {
    D_00328220.e[0].unk50 = D_0031BEC4[0]->ents[D_003279B8[0]].unk0;
    D_00328220.e[0].unk54 = D_0031BEC4[0]->ents[D_003279D8[0]].unk0;
    D_00328220.e[0].unk58 = D_0031BEC4[0]->ents[D_003279E0[0]].unk10;
  }
  else
  {
    D_003281F0[0] = func_0028B798(D_003281E0[0], D_003281E0[2]);
    D_003281FC[0] = D_003281F0[0] - p->unk5C;
    D_003281FC[0] = func_001ECD20(D_003281FC[0]);
    D_00328200[0] = D_003281FC[0] / (D_002DAB30[0] + D_002DAB30[0]);
    if (D_00328200[0] > 1.0f)
    {
      D_00328200[0] = 1.0f;
    }
    if (D_00328200[0] < -1.0f)
    {
      D_00328200[0] = -1.0f;
    }
    p->unk50 = D_00328200[0];
    p->unk54 = 1.0f;
    p->unk58 = 0;
  }
}
