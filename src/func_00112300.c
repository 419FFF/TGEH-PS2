#include "common.h"

typedef struct { float x, y, z; } V3_1123;
typedef struct { int a, b; float c; int d; } Anim1123;
typedef struct { int count; V3_1123 *pts; } Path1123;
typedef struct { V3_1123 pos; int pad0; int id; char pad14[0x10]; unsigned char flag; } Msg1123;
typedef struct { int id; void *obj; V3_1123 pos; V3_1123 dir; } Ev1123;
typedef struct {
  int unk0; int state; int unk8; char padC[0x18]; Anim1123 *unk24; char pad28[0x2C]; float *unk54; Anim1123 *unk58; Anim1123 *unk5C;
  char pad60[0x10]; char *unk70; V3_1123 unk74; char pad80[0xC8]; V3_1123 unk148; V3_1123 unk154; char pad160[8]; float unk168;
  char pad16C[0x100]; Path1123 *unk26C; float unk270; char pad274[0xC]; float unk280;
  Anim1123 unk284, unk294, unk2A4, unk2B4; char unk2C4[0x6C]; unsigned char unk330; unsigned char unk331; char pad332[2]; int unk334[3];
} Brain1123;
typedef struct {
  char pad0[0x2C]; void *unk2C; char pad30[0x34]; char unk64[0x84]; V3_1123 unkE8; char padF4[0x1C]; Brain1123 *brain;
  char pad114[0x3C]; Msg1123 msg;
} Actor1123;
extern void (*D_002FDC80)(Ev1123 *);
extern unsigned int D_00346208[];
extern unsigned int D_00346234;
extern unsigned int D_00346238;
extern int D_0031BEC8;
extern int D_00327A98;
extern float D_002DAB30;
extern char D_002E50A8[];
int func_0018D5E8(Actor1123 *);
void func_0024D2C0(int, int);
int func_00143170(char *, V3_1123 *, int);
void func_001017B0(Msg1123 *, int, int, float);
void func_001CE8E0(void *, int, int, int, float, float);
int func_001CE9C8(void *);
char *func_001C8808(Actor1123 *, char *);
void func_00153EC8(Actor1123 *, int *);
int func_00153D08(Actor1123 *, int *);
float func_0028BDF0(float *, float *);
void func_00144B30(void *, Path1123 *, int, V3_1123 *, float, float);
int func_0014D620(Actor1123 *, int *, void *);
void func_0028C990(float (*)[4]);
void func_00144150(float, float (*)[4], float *, V3_1123 *, V3_1123 *);
void func_0014CCD8(Actor1123 *, float (*)[4], int *);
void func_00274ED8(void *, float (*)[4], int);

static inline unsigned int rnd1123(void)
{
  unsigned int t = D_00346208[D_00346234] + D_00346208[D_00346238];
  D_00346208[D_00346234] = (t << 3) | (t >> 29);
  t = D_00346208[D_00346234];
  if (--D_00346234 >= 11)
    D_00346234 = 10;
  if (--D_00346238 >= 11)
    D_00346238 = 10;
  return t;
}

static inline void copy1123(float *d, float *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}

static inline void flagged1123(Actor1123 *self, int *state)
{
  int save = D_0031BEC8;
  D_0031BEC8 = 1;
  func_00153D08(self, state);
  D_0031BEC8 = save;
}

void func_00112300(Actor1123 *self)
{
  Brain1123 *brain = self->brain;
  int hit = func_0018D5E8(self);
  int started = hit && !brain->unk331;
  Msg1123 *msg;
  float a[4], b[4];
  float mtx[4][4];

  brain->unk331 = hit;
  if (started)
    func_0024D2C0(brain->unk334[rnd1123() % 3], 0);

  msg = &self->msg;
  if (msg->flag) {
    int ok = 1;
    if (*(int *)(brain->unk70 + 0x608) == 0 && !func_00143170(brain->unk70, &brain->unk148, 1))
      ok = 0;
    if (ok) {
      func_001017B0(msg, 0, 0, 1.0f);
      if (D_002FDC80) {
        Ev1123 *ev = (Ev1123 *)a;
        ev->pos.x = self->msg.pos.x;
        ev->dir.x = ev->dir.y = ev->dir.z = 0.0f;
        ev->pos.y = msg->pos.y;
        ev->pos.z = msg->pos.z;
        ev->id = self->msg.id;
        ev->obj = self;
        D_002FDC80(ev);
      }
      if (brain->unk24) {
        brain->state = 2;
        func_001CE8E0(self->unk64, 1, brain->unk24->a, brain->unk24->b, brain->unk24->c, 0.2f);
      }
    }
  }
  msg->flag = 0;

  switch (brain->state) {
  case 2:
    if (!func_001CE9C8(self->unk64)) {
      copy1123(&brain->unk74.x, (float *)(func_001C8808(self, D_002E50A8) + 0x54));
      brain->unk270 = 0.0f;
      brain->unk280 = 0.0f;
      brain->unk8 = 8;
      func_00153EC8(self, &brain->unk8);
      brain->unk58 = &brain->unk284;
      brain->unk5C = &brain->unk294;
      brain->state = 1;
    }
    break;
  case 0:
    brain->unk8 = 8;
    func_00153EC8(self, &brain->unk8);
    if (D_00327A98 == 8) {
      brain->unk58 = &brain->unk284;
      brain->unk5C = &brain->unk294;
    } else {
      brain->unk58 = &brain->unk2A4;
      brain->unk5C = &brain->unk2B4;
    }
    brain->state = 1;
  case 1:
    if (brain->unk280 != -1.0f) {
      brain->unk280 += D_002DAB30;
      if (brain->unk280 > 3.0f) {
        brain->unk280 = -1.0f;
        brain->unk270 = 1.0f;
        if (D_00327A98 != 8) {
          brain->unk58 = &brain->unk2A4;
          brain->unk5C = &brain->unk2B4;
        }
      }
    }
    flagged1123(self, &brain->unk8);
    a[0] = brain->unk148.x;
    a[1] = brain->unk148.z;
    b[0] = brain->unk26C->pts->x;
    b[1] = brain->unk26C->pts->z;
    if (func_0028BDF0(a, b) < 40000.0f)
      brain->state = 3;
    break;
  case 3:
    brain->state = 4;
    func_00144B30(brain->unk2C4, brain->unk26C, brain->unk26C->count - 1, &brain->unk148, 50.0f, *brain->unk54);
    func_001CE8E0(self->unk64, 2, brain->unk2A4.a, brain->unk2A4.b, brain->unk2A4.c, 0.2f);
  case 4:
    if (func_0014D620(self, &brain->unk8, brain->unk2C4)) {
      brain->unk8 = 0;
      brain->state = 5;
      func_00153EC8(self, &brain->unk8);
      brain->unk330 = 1;
    }
    func_0028C990(mtx);
    copy1123(a, &self->unkE8.x);
    a[1] = 0.0f;
    func_00144150(brain->unk168, mtx, a, &brain->unk148, &brain->unk154);
    func_0014CCD8(self, mtx, &brain->unk8);
    func_00274ED8(self->unk2C, mtx, 1);
    break;
  case 5:
    func_00153D08(self, &brain->unk8);
    break;
  }
}
