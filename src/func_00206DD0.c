#include "common.h"

typedef struct 
{
  s32 obj;
  s32 r[5];
} E18;
void func_00210660(s32 i);
typedef struct AxisVec
{
  float x;
  float y;
  float z;
} AxisVec;
extern float func_0028BE78(void *, AxisVec *);
extern void func_0028C3A8(void *, AxisVec *, float);
int func_00206DD0(void *obj, AxisVec *axes, int count)
{
  int best;
  float bestDot;
  float max;
  float dot;
  int i;
  max = -1.0f;
  for (i = 0; i != count; i++)
  {
    dot = func_0028BE78(obj, &axes[i]);
    if (dot > max)
    {
      max = dot;
      best = i;
      bestDot = dot;
    }
  }

  if (bestDot > 0.0f)
  {
    bestDot = 1.0f;
  }
  else
  {
 do { bestDot = -1.0f; } while (0);
  }
  func_0028C3A8(obj, &axes[best], bestDot);
  return best;
}
