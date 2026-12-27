#include "common.h"

typedef struct Node11E6C8 { struct Model11E6C8 *obj; s32 x4, x8; struct Node11E6C8 *next; } Node11E6C8;
typedef struct Model11E6C8 {
  char pad0[0x22]; u8 type; char pad23[5]; Node11E6C8 *list; s32 *data; char pad30[0x114 - 0x30]; s32 anim;
} Model11E6C8;
typedef struct { Model11E6C8 *model; char anim[0x38]; void *owner; } Entry11E6C8;
typedef struct { char pad0[0x2E]; u16 count; Entry11E6C8 e[1]; } Set11E6C8;
typedef struct { char pad0[0xCC]; Set11E6C8 *set; char padD0[4]; s32 slot; Model11E6C8 *saved; } State11E6C8;
typedef struct { char pad0[0x38]; u8 flags; } Flags11E6C8;
typedef struct { char pad0[0x2C]; Model11E6C8 *model; char pad30[0x30]; Flags11E6C8 *flags; char pad64[0xAC]; State11E6C8 *state; } Obj11E6C8;
extern s32 D_003413B8;
extern void func_00275280(Model11E6C8 *, f32 (*)[4]);
extern void func_002756A8(Model11E6C8 *, s32);
extern f32 func_001CE968(void *);
extern void func_0011E5E8(void *);
extern void func_001C6280(Model11E6C8 *, s32);
extern void func_00274ED8(Model11E6C8 *, f32 (*)[4], s32);
extern void func_002751D8(Model11E6C8 *);
extern void func_00274660(s32, Model11E6C8 *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);

void func_0011E6C8(Obj11E6C8 *obj)
{
  f32 mtx[4][4];
  State11E6C8 *state = *(State11E6C8 **)((u8 *)obj + 0x110);
  Set11E6C8 *set = state->set;
  s32 handle;
  Model11E6C8 *m;
  Node11E6C8 *n;
  f32 best;
  u32 slot;
  u32 i;
  s32 anim;

  handle = *obj->model->data;
  func_00275280(obj->model, mtx);
  func_002756A8(obj->model, 0);
  m = obj->model;
  if (m->type == D_003413B8) {
    anim = m->anim;
  } else {
    anim = 0;
    for (n = m->list; n != 0; n = n->next) {
      if (n->obj->type == D_003413B8) {
        anim = n->obj->anim;
        break;
      }
    }
  }
  slot = 0xFF;
  best = -1.0f;
  for (i = 0; i < set->count; i++) {
    f32 f;
    if (set->e[i].owner == 0) break;
    f = func_001CE968(set->e[i].anim);
    if (best < f) {
      best = f;
      slot = i;
    }
  }
  if (i >= set->count) {
    func_0011E5E8(set->e[slot].owner);
    i = slot;
  }
  set->e[i].owner = obj;
  state->slot = i;
  func_001C6280(set->e[i].model, anim);
  func_002756A8(set->e[i].model, 1);
  func_00274ED8(set->e[i].model, mtx, 0);
  func_002751D8(set->e[i].model);
  func_00274660(handle, set->e[i].model, 8);
  func_001CE8E0(set->e[i].anim, 1, 1, 0x18, 24.0f, 0.0f);
  state->saved = obj->model;
  obj->model = set->e[i].model;
  if (obj->flags != 0) {
    obj->flags->flags |= 1;
  }
}
