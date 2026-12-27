#include "common.h"

typedef struct { float x, y, z; } V3_1486;
typedef struct { float x, y, z; int pad; } Pt1486;
typedef struct { unsigned int count; Pt1486 *points; int unk8; } Path1486;
typedef struct {
  int state; Path1486 *path; int anims[9]; int health; int sounds[7];
  V3_1486 attack; V3_1486 pos; char pad64[0x20];
  float turningRadius; float chaseRange; int pad8C; float pathIndex; float angle; int pad98;
  int unk9C; int noTurningRadius; int atEnd;
} Data1486;
typedef struct { char pad0[0x2C]; int node; char pad30[0xE0]; Data1486 *data; char pad114[0x1C]; Path1486 *path; char pad134[0x48]; float colors[10]; } Actor1486;
extern char D_002E8120[], D_002E8138[], D_002E8150[], D_002E8168[], D_002E8180[], D_002E8198[], D_002E81A8[], D_002E81C0[], D_002E81D0[];
extern char D_002E81E0[], D_002E81F0[], D_002E8200[], D_002E8218[], D_002E8228[], D_002E8238[], D_002E8248[], D_002E8258[], D_002E8268[], D_002E8278[], D_002E8288[], D_002E8290[];
extern float D_002E8294;
void *func_0026DD50(int, int, int);
void *func_002C5700(void *, int, int);
int func_001C8248(Actor1486 *, char *, int);
char *func_001C88D0(Actor1486 *, char *);
void func_00275300(int, float (**)[4]);
float func_0028BE18(Pt1486 *, float *);
float func_0028C0A0(V3_1486 *);
float func_00143E10(float, float);
void func_00141068(Actor1486 *);
int func_001CDC80(Actor1486 *, char *);
void func_00288C08(char *);

static inline void set1486(V3_1486 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void copy1486(V3_1486 *d, V3_1486 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void colors1486(float *v, float zero, float one, float half)
{
  v[0] = zero; v[1] = one; v[2] = one; v[3] = one; v[4] = zero;
  v[5] = one; v[6] = one; v[7] = one; v[8] = one; v[9] = half;
}

void func_001486E8(Actor1486 *actor)
{
  Data1486 *data;
  float (*mtx)[4];
  char *prop;
  float *f;
  V3_1486 *v;
  float best;
  unsigned int bestIndex, i;
  V3_1486 dir;

  data = func_0026DD50(0xA8, 1, 1);
  actor->data = data;
  func_002C5700(data, 0, 0xA8);
  data->path = actor->path;
  data->path->unk8 = 0;
  data->anims[0] = func_001C8248(actor, D_002E8120, 0);
  data->anims[1] = func_001C8248(actor, D_002E8138, 1);
  data->anims[2] = func_001C8248(actor, D_002E8150, 1);
  data->anims[3] = func_001C8248(actor, D_002E8168, 1);
  data->anims[4] = func_001C8248(actor, D_002E8180, 1);
  data->anims[5] = func_001C8248(actor, D_002E8198, 1);
  data->anims[6] = func_001C8248(actor, D_002E81A8, 1);
  data->anims[7] = func_001C8248(actor, D_002E81C0, 1);
  data->anims[8] = func_001C8248(actor, D_002E81D0, 1);
  prop = func_001C88D0(actor, D_002E81E0);
  if (prop)
    copy1486(&data->attack, (V3_1486 *)(prop + 0x54));
  else
    set1486(&data->attack, 800.0f, 600.0f, 200.0f);
  v = (V3_1486 *)func_001C8248(actor, D_002E81E0, 0);
  if (v)
    copy1486(&data->attack, v);
  f = (float *)func_001C8248(actor, D_002E81F0, 0);
  if (f)
    data->turningRadius = *f;
  else
    data->noTurningRadius = 1;
  data->chaseRange = *(float *)func_001C8248(actor, D_002E8200, 1);
  i = 0;
  data->health = func_001C8248(actor, D_002E8218, 3);
  func_00275300(actor->node, &mtx);
  best = D_002E8294;
  for (; i != data->path->count; i++) {
    float d = func_0028BE18(&data->path->points[i], mtx[3]);
    if (d < best) {
      best = d;
      bestIndex = i;
    }
  }
  data->pathIndex = bestIndex;
  data->atEnd = bestIndex == data->path->count - 1;
  copy1486(&data->pos, (V3_1486 *)&data->path->points[bestIndex]);
  copy1486(&dir, (V3_1486 *)mtx[2]);
  dir.y = 0.0f;
  func_0028C0A0(&dir);
  data->angle = func_00143E10(dir.x, dir.z);
  data->unk9C = -1;
  colors1486(actor->colors, 0.0f, 1.0f, 0.5f);
  data->state = 5;
  func_00141068(actor);
  data->sounds[0] = func_001CDC80(actor, D_002E8228);
  data->sounds[1] = func_001CDC80(actor, D_002E8238);
  data->sounds[2] = func_001CDC80(actor, D_002E8248);
  data->sounds[3] = func_001CDC80(actor, D_002E8258);
  data->sounds[4] = func_001CDC80(actor, D_002E8268);
  data->sounds[5] = func_001CDC80(actor, D_002E8278);
  data->sounds[6] = func_001CDC80(actor, D_002E8288);
  func_00288C08(D_002E8290);
}
