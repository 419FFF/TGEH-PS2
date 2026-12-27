#include "common.h"

typedef struct Obj1EF { char pad0[0x2C]; struct Obj1EF *p2C; } Obj1EF;
typedef struct { float x, y, z, w; } Vec1EF;
typedef struct {
  char pad0[0x50]; int f50, f54, f58; float yaw; float f60; Vec1EF pos; char pad74[0x10]; float f84, f88, f8C, f90; char pad94[8];
  float angle; char quat[0x20]; float mtx[16]; char pad100[4]; Obj1EF *obj; Obj1EF *obj2; char pad10C[0xE4];
  float f1F0; char pad1F4[0xC]; int snd; char pad204[8]; float f20C; char pad210[0x1C]; int i22C, i230, i234, i238, i23C, i240;
} Ply1EF;
typedef struct {
  char pad0[0x28]; int arr28[4]; char pad38[0x10]; int f48; char pad4C[0x808];
  int f854; int f858; Obj1EF *f85C; int pad860; int f864; char pad868[0x24]; float f88C; int f890;
} Game1EF;
typedef struct { char pad[0x1066]; unsigned short flags; } Cfg1EF;
extern Cfg1EF D_00324528;
extern Game1EF D_00328220;
extern Obj1EF *D_00327A88;
extern int D_00338B10;
extern char D_002F14D0[], D_002F15E8[], D_002F1870[], D_002F1878[], D_002F1888[], D_002F1898[];
void func_00283680(void);
void func_00274298(Obj1EF *, int);
void func_00274660(int, Obj1EF *, int);
void func_00101640(int, int);
int func_0023F970(Obj1EF *);
int func_0023FCD0(char *);
void func_0023ECC8(int);
void func_0023EF58(int);
void func_00274128(void);
void func_00262A98(void);
void func_00250D30(void);
void func_00250D38(void);
void func_00262B60(void);
Obj1EF *func_001C8008(char *);
void func_001C8F70(Obj1EF *);
void func_001C94B8(Obj1EF *);
void func_001C96F8(Obj1EF *);
void func_00274ED8(Obj1EF *, float *, int);
void func_002751D8(Obj1EF *);
void func_00173F50(Obj1EF *, char *);
void func_0015EC50(int);
void func_00123238(int, int);
void func_001EEBB8(void);
void func_001EFBA0(void);
int func_0024DC88(Obj1EF *, char *);
void func_0024D2C0(int, int);
void func_0024DC68(int, float);
void func_0028BC88(void *);
void func_00275280(Obj1EF *, float (*)[4]);
float func_0028B798(float, float);
void func_001EE960(int);
void func_001CE058(int, int, int, int, float, float);
void func_001ECBF0(void);
void func_0016DBB8(char *);
void func_001E8678(int, int);
#define PL(i) ((Ply1EF *)((char *)&D_00328220 + (i) * 0x200))

static inline void set1EF(Vec1EF *v, float x, float y, float z, float w)
{
  v->x = x;
  v->y = y;
  v->z = z;
  v->w = w;
}

static inline void reset1EF(Ply1EF *p, float yaw)
{
  p->yaw = yaw;
  p->angle = yaw;
  p->f88 = 0.0f;
  p->f8C = 1.0f;
  p->f90 = 0.0f;
  p->f20C = 0.1f;
  p->f84 = 0.0f;
  p->f1F0 = 0.0f;
  p->i22C = 0;
  p->i230 = 0;
  p->i234 = 0;
  p->i23C = 0;
  p->i238 = 0;
  p->i240 = 0;
}

void func_001EF318(void)
{
  int handle;
  Obj1EF *o;
  int i;

  D_00324528.flags |= 0x200;
  func_00283680();
  handle = *(int *)D_00328220.f85C->p2C->p2C;
  func_00274298(D_00327A88, *(int *)D_00327A88->p2C);
  func_00274660(handle, D_00327A88, 0);
  func_00101640(D_0031BEB4.unk0, handle);
  D_00338B10 = func_0023F970(D_00328220.f85C->p2C);
  func_0023ECC8(func_0023FCD0(D_002F1870));
  func_00274128();
  func_00274128();
  func_00274128();
  func_00262A98();
  func_00262A98();
  func_00262A98();
  func_00250D30();
  func_0023EF58(func_0023FCD0(D_002F1878));
  o = func_001C8008(D_002F14D0);
  func_001C8F70(o);
  func_001C94B8(o);
  func_00262B60();
  func_001C96F8(o);
  func_00250D38();
  for (i = 0; i < 4; i++) {
    func_00274ED8(PL(i)->obj->p2C, PL(i)->mtx, 0);
    func_002751D8(PL(i)->obj->p2C);
  }
  func_00173F50(PL(0)->obj, D_002F1888);
  func_00173F50(PL(0)->obj2, D_002F1888);
  func_00173F50(PL(1)->obj, D_002F1888);
  func_00173F50(PL(2)->obj, D_002F1888);
  func_00173F50(PL(3)->obj, D_002F1888);
  func_00274298(D_00327A88, *(int *)D_00327A88->p2C);
  func_00274660((int)func_001C8008(D_002F14D0)->p2C, D_00327A88, 8);
  func_0015EC50(7);
  func_00123238(D_0031BEB4.unk0, 1);
  func_001EEBB8();
  func_002751D8(D_00327A88);
  func_001EFBA0();
  for (i = 0; i < 4; i++) {
    float m[4][4];
    func_0024D2C0(func_0024DC88(PL(i)->obj, D_002F15E8), 1);
    func_0024DC68(func_0024DC88(PL(i)->obj, D_002F15E8), 0.0f);
    PL(i)->f60 = 0.0f;
    PL(i)->yaw = 0.0f;
    func_0028BC88(PL(i)->quat);
    func_00275280(PL(i)->obj->p2C, m);
    set1EF(&PL(i)->pos, m[3][0], m[3][1], m[3][2], m[3][3]);
    reset1EF(PL(i), func_0028B798(m[2][0], m[2][2]));
  }
  D_00328220.f890 = 1;
  D_00328220.f88C = PL(0)->yaw;
  for (i = 0; i < 4; i++) {
    D_00328220.arr28[i] = 0;
    PL(i)->f54 = 0;
    PL(i)->f50 = 0;
    func_001EE960(i);
    func_001CE058(PL(i)->snd, 2, 0, 0xFFFF, 24.0f, 0.0f);
  }
  func_001ECBF0();
  D_00328220.f890 = 0;
  func_0016DBB8(D_002F1898);
  D_00328220.f864 = 3;
  D_00328220.f854 = -1;
  D_00328220.f858 = 1;
  D_00328220.f48 = 0;
  func_001E8678(1, 1);
}
