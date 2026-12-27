#include "common.h"

typedef struct Obj2281
{
  char pad0[0x2C];
  int model;
  char pad30[0x68];
  int unk98;
} Obj2281;
typedef struct 
{
  int node;
  int pad4;
  int flag;
  int jiggle;
  int open;
} Hatch2281;
typedef struct 
{
  Obj2281 *obj;
  char pad4[0x20];
  Hatch2281 hatch[3];
  char pad60[0x14];
} Ent2281;
typedef struct 
{
  char pad0[0x2F0];
  Ent2281 ents[19];
  char padB8C[(0xBA8 - 0x2F0) - (19 * 0x74)];
  Obj2281 *trainman;
  char padBAC[0x14];
  int hat;
  int hat1;
  int hat2;
  int hat3;
  int unkBD0;
  char padBD4[0xCF0 - 0xBD4];
  int throwAnim;
  int catchAnim;
  int unkCF8;
  int padCFC;
  int unkD00;
  char padD04[0xED4 - 0xD04];
  int hand;
  int headHat;
  int handHat;
  int padEE0;
  int unkEE4;
} Boss2281;
extern char D_002F5308[];
extern char D_002F5460[];
extern char D_002F5478[];
extern char D_002F5498[];
extern char D_002F54B8[];
extern char D_002F54D8[];
extern char D_002F54F8[];
extern char D_002F5510[];
extern char D_002F5520[];
extern char D_002F5530[];
extern char D_002F5538[];
extern char D_002F5548[];
extern char D_002F5558[];
extern char D_002F5560[];
extern char D_002F5568[];
extern char D_002F5570[];
extern char D_002F5590[];
extern char D_002F55B0[];
extern char D_002F55D0[];
extern char D_002F55F0[];
extern char D_002F5610[];
extern unsigned int D_00346208[];
extern unsigned int D_00346234;
extern unsigned int D_00346238;
void *func_001C8738(char *);
void func_00288C08(char *);
int func_001CDC80(Obj2281 *, char *);
int func_00259C20(int, char *);
int func_00275660(int, char *, int);
void func_002756A8(int, int);
int func_001C8248(Obj2281 *, char *, int);
inline static unsigned int rnd2281(void)
{
  unsigned int t = D_00346208[D_00346234] + D_00346208[D_00346238];
  D_00346208[D_00346234] = (t << 3) | (t >> 29);
  t = D_00346208[D_00346234];
  if ((--D_00346234) >= 11)
    D_00346234 = 10;
  if ((--D_00346238) >= 11)
    D_00346238 = 10;
  return t;
}

void func_002281E8(int a, Boss2281 *p)
{
  Boss2281 *new_var;
  int i;
  int k;
  p->trainman = func_001C8738(D_002F5460);
  p->hat = (int) func_001C8738(D_002F5478);
  new_var = p;
  new_var->hat1 = (int) func_001C8738(D_002F5498);
  new_var->hat2 = (int) func_001C8738(D_002F54B8);
  new_var->hat3 = (int) func_001C8738(D_002F54D8);
  new_var->unkBD0 = 1;
  func_00288C08(D_002F54F8);
  new_var->throwAnim = func_001CDC80(new_var->trainman, D_002F5510);
  new_var->catchAnim = func_001CDC80(new_var->trainman, D_002F5520);
  func_00288C08(D_002F5530);
  new_var->hand = func_00259C20(new_var->trainman->unk98, D_002F5308);
  new_var->headHat = func_00275660(new_var->trainman->model, D_002F5538, 0);
  new_var->handHat = func_00275660(new_var->trainman->model, D_002F5548, 0);
  func_002756A8(new_var->headHat, 1);
  func_002756A8(new_var->handHat, 0);
  func_002756A8(new_var->trainman->model, 0);
  new_var->unkCF8 = 0;
  new_var->unkD00 = 0;
  new_var->unkEE4 = 0;
  for (i = 0; i != 19; i++)
  {
    new_var->ents[i].hatch[0].node = func_00275660(new_var->ents[i].obj->model, D_002F5558, 0x18);
    new_var->ents[i].hatch[1].node = func_00275660(new_var->ents[i].obj->model, D_002F5560, 0x18);
    new_var->ents[i].hatch[2].node = func_00275660(new_var->ents[i].obj->model, D_002F5568, 0x18);
    for (k = 0; k != 3; k++)
    {
      new_var->ents[i].hatch[k].flag = 0;
      if (new_var->ents[i].hatch[k].node)
      {
        if (rnd2281() & 1)
        {
          new_var->ents[i].hatch[k].flag = 1;
        }
      }
      new_var->ents[i].hatch[k].flag = 1;
    }

    new_var->ents[i].hatch[0].jiggle = func_001C8248(new_var->ents[i].obj, D_002F5570, 0);
    new_var->ents[i].hatch[0].open = func_001C8248(new_var->ents[i].obj, D_002F5590, 0);
    new_var->ents[i].hatch[1].jiggle = func_001C8248(new_var->ents[i].obj, D_002F55B0, 0);
    new_var->ents[i].hatch[1].open = func_001C8248(new_var->ents[i].obj, D_002F55D0, 0);
    new_var->ents[i].hatch[2].jiggle = func_001C8248(new_var->ents[i].obj, D_002F55F0, 0);
    new_var->ents[i].hatch[2].open = func_001C8248(new_var->ents[i].obj, D_002F5610, 0);
  }

}
