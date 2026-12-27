#include "common.h"

typedef struct { int a; int b; int state; float time; char pad10[0x10]; int anim; char pad24[0xc]; } Goat;
typedef struct { float timer; int state; Goat goat[3]; int x98; int x9c; float xa0; int xa4; char padA8[0x1c]; int idx; char padC8[0x4c]; float x114; } Game;
typedef struct { char pad[0x2c]; int x2c; } Obj;
extern Game D_00328AD0;
extern float D_002DAB30[];
extern char *D_00320058[];
extern char D_002F1A30[], D_002F1BC0[], D_002F1BD0[], D_002F1BE0[], D_002F1BF0[], D_002F1C08[], D_002F1C20[];
float *func_001C8248(char *, char *, int);
void func_001CE058(int, int, int, int, float, float);
void func_001D34B0(int, int);
void func_001E7EA0(int);
void func_001EFD90(float);
void func_001EFFC8(void);
void func_001F0868(void *);
void func_001F0BB0(void *);
int func_00240510(char *, char *);
void func_00249870(int);
void func_001F0F70(void)
{
  Game *game;
  int k;
  D_00328AD0.timer += D_002DAB30[0];
  game = &D_00328AD0;
  switch (game->state) {
    case 0:
      if (D_00328AD0.timer > 2.0f) {
        float t;
        D_00328AD0.timer = 0.0f;
        game->state = 1;
        t = D_00328AD0.timer;
        func_001EFD90(t);
        game->goat[game->idx].state = 2;
        game->goat[game->idx].time = t;
        func_001CE058(game->goat[game->idx].anim, 1, 0, 0xFFFF, 24.0f, t);
        func_001CE058(game->xa4, 1, 0, 0xFFFF, 24.0f, t);
        game->x9c = 1;
        game->xa0 = t;
        game->x114 = t;
      }
      break;
    case 1:
      if (game->goat[game->idx].state == 8) {
        game->idx++;
        if (game->idx == 1) func_00240510(D_00320058[0], D_002F1BC0);
        if (game->idx == 2) func_00240510(D_00320058[0], D_002F1BD0);
        if (game->idx == 3) {
          func_00240510(D_00320058[0], D_002F1BE0);
          if (game->idx == 3) {
            game->state = 2;
            func_00249870(0);
            D_00328AD0.timer = 0.0f;
            game->x9c = 10;
            game->goat[0].state = 10;
            game->goat[1].state = 10;
            game->goat[2].state = 10;
            break;
          }
        }
        D_00328AD0.state = 0;
        func_00249870(((Obj *) D_0031BEB4.unk0)->x2c);
        D_00328AD0.timer = 0.0f;
      }
      break;
    case 2:
      if (D_00328AD0.timer > 1.0f) {
        func_001E7EA0(0xB);
        func_001D34B0(0, 0);
      }
      break;
    case 3:
      if (D_00328AD0.timer > 0.5f) {
        func_001E7EA0(0xB);
        if (game->idx == 0) func_00240510(D_00320058[0], D_002F1BF0);
        if (game->idx == 1) { do { func_00240510(D_00320058[0], D_002F1C08); } while (0); }
        if (game->idx == 2) func_00240510(D_00320058[0], D_002F1C20);
      }
      break;
  }
  k = (int) (*func_001C8248(D_00320058[0], D_002F1A30, 0));
  for (; k < 3; k++) {
    func_001F0BB0(&D_00328AD0.goat[k]);
  }
  func_001F0868(&D_00328AD0.x98);
  func_001EFFC8();
}
