#include "common.h"

typedef struct { u32 a, b; f32 c; } T14FB;
typedef struct {
  char pad0[0x18]; T14FB *unk18; char pad1C[0xA0 - 0x1C]; s32 unkA0; char padA4[0x179 - 0xA4]; u8 unk179;
  char pad17A[0x184 - 0x17A]; s32 unk184, unk188; f32 unk18C, unk190, unk194;
} S14FB;
extern f32 *func_001C8248(void *, char *, s32);
extern f32 func_0028B230(f32);
extern f32 D_002DAB30;
extern char D_002E8858[];
void func_0014FB50(void *arg0, S14FB *s)
{
  f32 *v;
  f32 angle;
  s->unk184 = 0;
  s->unk188 = 0;
  s->unkA0 = 3;
  v = func_001C8248(arg0, D_002E8858, 0);
  if (v)
    angle = *v * 3.141593f / 180.0f;
  else
    angle = 1.0471976f;
  s->unk18C = func_0028B230(angle);
  s->unk190 = angle;
  s->unk194 = angle / ((f32)(s->unk18->b - s->unk18->a) * 0.5f / s->unk18->c);
  s->unk179 = 1;
  s->unk194 *= D_002DAB30;
}
