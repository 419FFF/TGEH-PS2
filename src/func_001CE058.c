#include "common.h"

struct AnimTrack;
struct AnimChannel { int pad00[10]; float start; float length; };
struct AnimSlot { AnimChannel *channel; int pad4; };
struct AnimNode { AnimNode *next; AnimNode *prev; void *data; int padC; };
struct AnimQueue { int pad0; AnimNode *first; int pad8[2]; AnimNode end; };
struct AnimState { AnimNode *tracks; int pad04[7]; AnimTrack *current; unsigned short start; unsigned short end; unsigned short frame; unsigned short flags; float speed; int pad30; AnimQueue *queue; };
struct AnimTrack { int pad00[3]; unsigned short count; AnimSlot *slots; AnimChannel *channel; AnimState *anim; };
extern float D_00343700;
void func_00256950(AnimChannel *channel, int flags, int start, int end, float speed, float length);

void func_001CE058(AnimTrack *track, int flags, int start, int end, float speed, float length)
{
  AnimQueue *queue = track->anim->queue;
  if (queue)
  {
    unsigned int n = 0;
    AnimChannel *last = 0;
    for (AnimNode *node = queue->first; node != &queue->end && n < 4; node = node->next)
    {
      AnimChannel *channel = (AnimChannel *) node->data;
      if (D_00343700 - channel->start >= channel->length)
      {
        if ((track->channel == channel || n == 3) && last)
        {
          for (node = track->anim->tracks; node; node = node->next)
          {
            AnimTrack *other = (AnimTrack *) node->data;
            if (other->channel == last)
            {
              for (n = 0; n < other->count; n++)
                other->slots[n].channel->length = 0.0f;
            }
          }
          last->length = 0.0f;
        }
        break;
      }
      n += 2;
      last = channel;
    }
  }
  for (unsigned int i = 0; i < track->count; i++)
  {
    AnimSlot *slot = &track->slots[i];
    if (slot->channel)
    {
      if (track == track->anim->current)
      {
        if (slot->channel->length < length)
          func_00256950(slot->channel, flags, start, end, speed, slot->channel->length);
        else
          func_00256950(slot->channel, flags, start, end, speed, length);
      }
      else
        func_00256950(slot->channel, flags, start, end, speed, length);
    }
  }
  track->anim->current = track;
  track->anim->start = start;
  track->anim->end = end;
  track->anim->frame = start;
  track->anim->speed = speed;
  track->anim->flags = flags;
}
