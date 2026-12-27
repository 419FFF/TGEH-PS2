#include "common.h"

typedef struct 
{
  float x;
  float y;
  float z;
} Vec3_424D8;
typedef struct 
{
  float x;
  float y;
  float z;
  float w;
} Vec4_424D8;
extern void func_0028F068(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *);
extern void func_0028EED0(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *, float);
void func_00144C10(Vec3_424D8 *src, Vec3_424D8 *dst, float limit)
{
  Vec4_424D8 q;
  Vec3_424D8 out;
  func_0028F068(src, dst, &q);
  if (q.w != 0.0f)
  {
    if (q.w > 0.0f)
    {
      if (q.w > limit)
      {
        q.w = limit;
      }
      else
      {
        dst->x = src->x;
        (*dst).y = src->y;
        dst->z = src->z;
        return;
      }
    }
    else
    {
 do { } while (0);
      if (q.w < (-limit))
      {
        q.w = -limit;
      }
      else
      {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        return;
      }
    }
    func_0028EED0(&out, dst, &q, q.w);
    dst->x = out.x;
    dst->y = out.y;
    dst->z = out.z;
  }
}
