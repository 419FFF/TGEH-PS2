#include "common.h"

typedef struct 
{
  s32 f[9];
} Fog_1F9;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_1F9;
typedef struct 
{
  char pad[0xE4];
  Fog_1F9 fog;
} Model_1F9;
typedef struct 
{
  char pad[0x2C];
  Model_1F9 *model;
} Obj_1F9;
typedef struct 
{
  char pad0[0x14];
  s32 unk14;
  char pad18[0xE8 - 0x18];
  s32 unkE8;
  char padEC[0x11C - 0xEC];
  s32 models[5];
  char pad130[0x150 - 0x130];
  f32 mtx[5][16];
  char pad290[0xEA8 - 0x290];
  s32 unkEA8;
  s32 unkEAC;
  s32 unkEB0;
  s32 unkEB4;
  s32 unkEB8;
  char padEBC[0x11E8 - 0xEBC];
  f32 unk11E8;
  char pad11EC[0x1204 - 0x11EC];
  s32 unk1204;
  s32 unk1208;
  s32 unk120C;
  s32 unk1210;
  s32 unk1214;
} Game_1F9;
extern Game_1F9 D_00328EC0;
extern char D_002F2538[];
extern char D_002F2550[];
extern Vec_1F9 D_002F2540;
void func_0016DBE8(void);
void func_00283680(void);
void func_001A4328(s32, f32, s32);
void func_002750E0(s32, f32 *);
void func_0024D438(s32);
Obj_1F9 *func_001C8008(char *);
void func_0026C540(Model_1F9 *, Fog_1F9 *);
void func_001F9C50(void);
void func_001C8F70(s32);
void func_001619A8(s32);
void func_0015EC50(s32);
void func_0013FEA8(Obj_1F9 *, Vec_1F9 *);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_00274128(void);
void func_00262A98(void);
volatile unsigned long func_0023F378(s32, s32);
void func_0023EA08(void);
void func_001F9C98(void)
{
  s32 new_var2;
  int new_var;
  int new_var3;
  Fog_1F9 fog;
  Obj_1F9 *obj;
  func_0016DBE8();
  func_00283680();
  new_var2 = D_00328EC0.unk1204;
  func_001A4328(new_var2, 1.0f, 1);
  func_001A4328(D_00328EC0.unk1208, 1.0f, 1);
  func_001A4328(D_00328EC0.unk1210, 1.0f, 1);
  new_var3 = 3;
  func_001A4328(D_00328EC0.unk1214, 1.0f, 1);
  func_002750E0(D_00328EC0.models[0], D_00328EC0.mtx[0]);
  func_002750E0(D_00328EC0.models[1], D_00328EC0.mtx[1]);
  func_002750E0(D_00328EC0.models[2], D_00328EC0.mtx[2]);
  func_002750E0(D_00328EC0.models[new_var3], D_00328EC0.mtx[3]);
  func_002750E0(D_00328EC0.models[4], D_00328EC0.mtx[4]);
  func_0024D438(D_00328EC0.unkE8);
  func_0024D438(D_00328EC0.unkEA8);
  func_0024D438(D_00328EC0.unkEAC);
  func_0024D438(D_00328EC0.unkEB0);
  func_0024D438(D_00328EC0.unkEB4);
  func_0024D438(D_00328EC0.unkEB8);
  obj = func_001C8008(D_002F2538);
  fog = obj->model->fog;
  *((f32 *) (&fog.f[6])) = D_00328EC0.unk11E8;
  func_0026C540(obj->model, &fog);
  func_001F9C50();
  func_001C8F70(D_0031BEB4.unk0);
  func_001619A8(0);
  func_0015EC50(1);
  {
    Vec_1F9 pos = D_002F2540;
    func_0013FEA8(func_001C8008(D_002F2550), &pos);
  }
  func_001C90B8(D_00328EC0.unk14);
  func_001C9370(D_00328EC0.unk14);
  func_00274128();
  new_var = 0;
  func_00274128();
  func_00274128();
  func_00262A98();
  func_00262A98();
  func_00262A98();
  func_0023F378(1, new_var);
  func_0023EA08();
}
