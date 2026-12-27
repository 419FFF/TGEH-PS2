#include "common.h"

typedef struct { f32 x, y, z; } Vec117;
typedef struct { f32 x, y, z, w; } V4117;
typedef struct { f32 m[4][4]; } Mtx117 __attribute__((aligned(16)));
typedef struct { u8 pad[0x74]; f32 length; } Anim117;
typedef struct { void *path; Anim117 *anim; f32 time; } Play117;
typedef struct { u32 count; V4117 *points; } Path117;
typedef struct { u8 *obj; s32 x4; } Ref117;
typedef struct { u8 pad0[0xD4]; s32 count; Ref117 *refs; } Model117;
typedef struct { u8 pad0[8]; Model117 *model; } Handle117;
typedef struct {
  s32 state; u8 pad4[0x60]; Path117 *path; Anim117 *anim; Handle117 *handle; u8 pad70[0x14]; s32 frames;
  u8 pad88[0x14]; s32 x9C; u8 padA0[0x98]; s8 index; u8 pad139[0xB]; Vec117 pos; Vec117 up; u8 pad15C[8]; f32 angle;
  u8 pad168[0x30]; f32 nearest; u8 pad19C[0xCC]; void *rubFeet; s32 turn; f32 throwDelay; u8 pad274[0xC];
  f32 tiredTime; s32 x284; s32 x288;
} Data117;
extern Data117 *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern void func_0014DA68(u8 *, void *);
extern void func_00117688(u8 *);
extern void *func_001C8248(u8 *, char *, s32);
extern Handle117 *func_00145890(s32, s32, Anim117 *, u8 *);
extern void *func_00275660(void *, char *, s32);
extern void func_002756A8(void *, s32);
extern void func_00141068(u8 *);
extern s32 func_001CDC80(u8 *, char *);
extern void func_00288C08(char *);
extern void func_00275280(void *, Mtx117 *);
extern f32 func_00143E10(f32, f32);
extern void func_0028D7F8(Vec117 *, Mtx117 *);
extern f32 func_0028BE18(V4117 *, f32 *);
extern s32 D_0031BF2C;
extern char D_002E57B0[], D_002E57C8[], D_002E57D8[], D_002E57E0[], D_002E57E8[], D_002E57F8[];
static inline void vcopy117(Vec117 *d, Vec117 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void vset117(Vec117 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }

void func_001176F8(u8 *obj)
{
  Data117 *data;
  Play117 *play = (Play117 *)(obj + 0x130);
  Anim117 *anim;
  s32 n;
  f32 *p;
  Mtx117 mtx;
  Vec117 dir;
  s32 i;
  u32 best;
  f32 bestDist;

  data = func_0026DD50(0x28C, 1, 1);
  *(Data117 **)(obj + 0x110) = data;
  func_002C5700(data, 0, 0x28C);
  func_0014DA68(obj, data->pad4);
  func_00117688(obj);
  data->rubFeet = func_001C8248(obj, D_002E57B0, 0);
  data->x9C = 0;
  anim = play->anim;
  data->anim = anim;
  n = (s32)(play->time / anim->length) * 2;
  data->frames = n;
  data->handle = func_00145890(D_0031BF2C, n, anim, obj);
  data->path = *(Path117 **)(obj + 0x130);
  func_002756A8(func_00275660(*(void **)(obj + 0x2C), D_002E57C8, 0x18), 0);
  func_00141068(obj);
  data->turn = func_001CDC80(obj, D_002E57D8);
  func_00288C08(D_002E57E0);
  p = func_001C8248(obj, D_002E57E8, 0);
  if (p != 0) data->throwDelay = *p;
  p = func_001C8248(obj, D_002E57F8, 0);
  data->tiredTime = p != 0 ? *p : 3.0f;
  func_00275280(*(void **)(obj + 0x2C), &mtx);
  vset117(&data->up, 0.0f, 1.0f, 0.0f);
  data->angle = func_00143E10(mtx.m[2][0], mtx.m[2][2]);
  vcopy117(&dir, (Vec117 *)(obj + 0xE8));
  dir.y = 0.0f;
  func_0028D7F8(&dir, &mtx);
  vcopy117(&data->pos, &dir);
  bestDist = 3.40282346638528860e38f;
  obj[0x174] = 0;
  for (i = 0; i != data->path->count; i++) {
    f32 d = func_0028BE18(data->path->points + i, mtx.m[3]);
    if (d < bestDist) {
      bestDist = d;
      best = i;
    }
  }
  data->nearest = best;
  data->index = -1;
  for (i = 0; i != data->handle->model->count; i++) {
    if (obj == data->handle->model->refs[i].obj) {
      data->index = i;
      break;
    }
  }
  data->state = 0;
  data->x284 = -1;
}
