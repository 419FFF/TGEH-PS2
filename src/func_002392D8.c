#include "common.h"

typedef struct { float x, y, z; char padC[3]; unsigned char shade; char pad10[0x10]; float sizeX, sizeY; } Out2392;
typedef struct { char pad0[0x22]; unsigned char id; char pad23[0xF1]; int flags; } Owner2392;
typedef struct { char pad0[0x298]; int active; } Link2392;
typedef struct { char pad0[0x10]; unsigned short flags; char pad12; unsigned char type; char pad14[0x18]; Owner2392 *owner; char pad30[0xE0]; Link2392 *link; int busy; } Obj2392;
typedef struct { Obj2392 *obj; float x, y, z; int state; float t; float limit; float phase; Out2392 *out; } Ent2392;
extern Ent2392 *D_003387F4;
extern int D_00338800;
extern int D_003413B8;
extern float D_00342D10[];
extern float D_002DC6A0[];
Out2392 *func_00238FF0(void);
void func_00275300(Owner2392 *, float **);

static inline int isHidden(Owner2392 *w)
{
  if (w->id == D_003413B8) {
    if (w->flags & 1)
      return 1;
  }
  return 0;
}

static inline void release(Ent2392 *e)
{
  if (e->out != 0) {
    e->out->sizeX = 0.0f;
    e->out = 0;
  }
}

void func_002392D8(void)
{
  Ent2392 *e;
  int i;

  for (i = 0, e = D_003387F4; i < D_00338800; i++, e++) {
    Obj2392 *o = e->obj;

    if (o->type == 4 || o->type == 0x34) {
      int hidden = isHidden(o->owner);
      if (o->link == 0 || o->link->active == 0 || o->busy != 0 || (o->flags & 2) || hidden) {
        release(e);
        continue;
      }
    } else if (o->flags & 2) {
      release(e);
      continue;
    }
    if (e->state == 0) {
      e->t += 0.01f;
      if (e->t > e->limit) {
        e->phase = 0.0f;
        e->state = 1;
        e->out = func_00238FF0();
      }
    } else {
      e->phase += 0.02f;
      if (e->phase >= 1.0f) {
        e->t = 0.0f;
        e->state = 0;
        e->phase = 0.0f;
        release(e);
      }
    }
    if (e->state != 0) {
      Out2392 *p = e->out;
      if (p != 0) {
        float *m;
        func_00275300(o->owner, &m);
        p->x = e->x * m[0] + e->y * m[4] + e->z * m[8] + m[12];
        p->y = e->x * m[1] + e->y * m[5] + e->z * m[9] + m[13];
        p->z = e->x * m[2] + e->y * m[6] + e->z * m[10] + m[14];
        p->x += D_00342D10[8] * -10.0f;
        p->y += D_00342D10[9] * -10.0f;
        p->z += D_00342D10[10] * -10.0f;
        p->shade = (D_002DC6A0[(int)(e->phase * 31.0f)] * 0.75f + 0.25f) * 255.0f;
        p->sizeX = D_002DC6A0[(int)(e->phase * 31.0f)] * 25.0f;
        p->sizeY = D_002DC6A0[(int)(e->phase * 31.0f)] * 25.0f;
      }
    }
  }
}
