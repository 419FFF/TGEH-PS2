#include "common.h"

typedef struct 
{
  float x;
  char pad[0x14];
} E21D8A0;
typedef struct 
{
  char pad[0x10];
  E21D8A0 *elems;
} I21D8A0;
typedef struct 
{
  char pad0[0x260];
  float power;
  char pad264[0x330 - 0x264];
  int on;
} S21D8A0;
typedef struct 
{
  char pad0[0x304];
  float max;
  float down;
  float up;
  int sound;
  char pad314[0x3D4 - 0x314];
  float time;
  char pad3D8[0x1490 - 0x3D8];
  int unk1490;
} G21D8A0;
extern G21D8A0 D_003326C0;
extern I21D8A0 *D_0031BEC4[];
extern int D_003279D8[];
extern float D_0031BDAC[];
extern char D_002F46E8[];
extern int func_0024DD18(char *);
extern void func_0024DC68(int, float);
extern void func_0021E5D0(int);
extern void func_002756A8(int, int);
void func_0021D8A0(void)
{
  G21D8A0 *game = &D_003326C0;
  S21D8A0 *sub = (S21D8A0 *) (((char *) game) + 0xA0);
  int pressed = D_0031BEC4[0]->elems[D_003279D8[0]].x > 0.5f;
  float volume = (pressed) ? (1.0f) : (0.0f);
  float t;
  func_0024DC68(func_0024DD18(D_002F46E8), volume);
  if (pressed && ((t = sub->power) > 0.0f))
  {
    if (sub->on == 0)
    {
      if ((D_0031BDAC[0] - game->time) > 0.5f)
      {
        sub->on = 1;
      }
 do { } while (0);
    }
    else
    {
      t -= game->down;
      if (t < 0.0f)
      {
        sub->power = 0.0f;
      }
      else
      {
        sub->power = t;
      }
    }
  }
  else
  {
    game->time = D_0031BDAC[0];
    func_0021E5D0(game->unk1490);
    sub->on = 0;
    if (!pressed)
    {
      t = sub->power + game->up;
      sub->power = (t > game->max) ? (game->max) : (t);
    }
  }
  func_002756A8(game->sound, sub->on);
}
