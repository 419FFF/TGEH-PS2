#include "common.h"

typedef struct Node
{
  struct Node *next;
  struct Node *prev;
  s32 data;
} Node;
typedef struct 
{
  Node *head;
  Node *tail;
  s32 a;
  s32 b;
} List;
extern List D_00342208;
extern void func_0026CE08(void *, s32, s32);
extern void func_0026CE30(void *);
extern void func_0026E310(void *);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_00273F20(s32, void *);
extern void func_00274958(s32);
void func_00274860(s32 p, s32 value)
{
  s32 *obj = *((s32 **) (p + 0x2C));
  if (obj)
  {
    if (obj[4] != 0)
    {
      obj[4] = value;
      if (value == 0)
      {
        Node *it = D_00342208.head;
        while (it)
        {
          if (it->data == p)
          {
            func_0026CE30(it);
            func_0026E310(it);
            break;
          }
          it = it->next;
 do { } while (0);
        }

      }
    }
    else
    {
      s32 n;
      obj[4] = value;
      n = func_0026DD50(0xC, 1, 1);
      func_0026CE08(&D_00342208, n, p);
    }
  }
}

typedef struct Link
{
  s32 node;
  s32 f4;
  s32 f8;
  struct Link *next;
} Link;
void func_00274298(s32 a, s32 b);
