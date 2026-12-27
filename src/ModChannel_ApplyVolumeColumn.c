#include "common.h"

typedef struct { u8 b0, b1, flags, b3[9]; s32 vol; s32 pan; u8 pad14[0x50]; s32 x64; u8 pad68[0x14]; s32 x7C; u8 x80, x81, x82, x83; } Chan27E;
void ModChannel_ApplyVolumeColumn(Chan27E *c, u8 cmd)
{
  if (cmd >= 0x10 && cmd <= 0x50) {
    c->vol = cmd - 0x10;
    c->flags |= 2;
    return;
  }
  switch (cmd >> 4) {
  case 6:
    c->vol -= cmd & 0xf;
    if (c->vol < 0) c->vol = 0;
    c->flags |= 2;
    break;
  case 7:
    c->vol += cmd & 0xf;
    if (c->vol > 0x40) c->vol = 0x40;
    c->flags |= 2;
    break;
  case 8:
    c->vol -= cmd & 0xf;
    if (c->vol < 0) c->vol = 0;
    c->flags |= 2;
    break;
  case 9:
    c->vol += cmd & 0xf;
    if (c->vol > 0x40) c->vol = 0x40;
    c->flags |= 2;
    break;
  case 10:
    c->x82 = cmd & 0xf;
    break;
  case 11:
    c->x83 = cmd & 0xf;
    break;
  case 12:
    c->pan = (cmd & 0xf) << 4;
    c->flags |= 4;
    break;
  case 13:
    c->pan -= cmd & 0xf;
    c->flags |= 4;
    break;
  case 14:
    c->pan += cmd & 0xf;
    c->flags |= 4;
    break;
  case 15:
    if (cmd & 0xf) c->x80 = (cmd & 0xf) << 4;
    c->x7C = c->x64;
    c->flags &= 0xf7;
    break;
  }
}
