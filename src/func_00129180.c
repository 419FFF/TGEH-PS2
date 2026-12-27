#include "common.h"

typedef struct 
{
  char pad0[8];
  unsigned int *frames;
  char padC[0x18];
  float speed;
  char pad28[4];
  float end;
} Anim29180;
typedef struct 
{
  char pad0[0x9C];
  float vel;
  char padA0[0x2A0];
  Anim29180 anim;
  char pad370[0x24];
  float delay;
} Jump29180;
extern float sqrtf(float);
extern float func_001CE968(void *);
void func_00129180(char *a, Jump29180 *b, float c)
{
  Anim29180 *anim = &b->anim;
  float t = sqrtf(c * 8000.0f);
  float frame = (float) (*anim->frames);
  float g = -4000.0f;
  float time = (-t) / g;
  float end = anim->end;
  anim->speed = (end - frame) / time;
  if (b->delay != 0.0f)
  {
    float left;
    frame = func_001CE968(a + 0x64);
    end = anim->end;
    left = time - b->delay;
    if (!(left <= 0.1f))
    {
      anim->speed = (end - frame) / left;
      b->vel = t + (b->delay * g);
    }
  }
  else
  {
    b->vel = t;
 do { } while (0);
  }
}
