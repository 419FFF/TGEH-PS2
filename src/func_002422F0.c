#include "common.h"

typedef struct 
{
  s32 obj;
  s32 *ref;
  s32 unk8;
  f32 *val;
} B_242;
extern void func_001C90B8(s32);
extern void func_001C8F70(s32);
s32 func_002422F0(s32 a, B_242 *p)
{
  s32 obj = p->obj;
  if (obj == 0)
  {
 do { } while (0);
    return 1;
  }
  if ((*p->val) == 0.0f)
  {
    func_001C90B8(obj);
  }
  else
  {
    func_001C8F70(obj);
  }
  return 1;
}
