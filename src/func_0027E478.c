#include "common.h"

void func_002A68B8(int);
void func_002A5880(int);
void func_002A69C0(int, float);

typedef struct { char unk0[0x164]; int sound[32]; float volume[32]; } Voices27E478;
typedef struct { char unk0[0xbc]; int sound; float volume; } Source27E478;

void func_0027E478(Voices27E478 *v, Source27E478 *s)
{
  if (s->sound)
  {
    float quietest = 100.0f;
    int victim;
    unsigned int i;
    for (i = 0; i < 32; i++)
    {
      if (!v->sound[i])
      {
        v->sound[i] = s->sound;
        v->volume[i] = s->volume;
        break;
      }
      if (v->volume[i] < quietest)
      {
        quietest = v->volume[i];
        victim = i;
      }
    }
    if (i >= 32)
    {
      func_002A68B8(v->sound[victim]);
      func_002A5880(v->sound[victim]);
      v->sound[victim] = s->sound;
      v->volume[victim] = s->volume;
    }
    func_002A69C0(s->sound, s->volume);
    s->sound = 0;
  }
}
