#include "common.h"

typedef struct Node28
{
  struct Node28 *hi;
  struct Node28 *lo;
  int data;
  int pad;
  unsigned long key;
} Node28;
extern int D_002DE288;
void func_002A51E0(Node28 **p, unsigned long key, int data, unsigned *pool)
{
  unsigned pos = pool[3];
  Node28 *n;
  unsigned *new_var;
  if ((pos + 64) > (pool[0] + pool[4]))
  {
    pos = pool[0];
  }
  new_var = &pos;
  pool[3] = (*new_var) + 64;
  D_002DE288 = -1;
  pos &= 0xefffffff;
  ;
  ((Node28 *) ((*new_var) & 0xcfffffff))->data = data;
  ((Node28 *) ((*new_var) & 0xcfffffff))->key = key;
  ((Node28 *) (pos & 0xcfffffff))->hi = 0;
  ((Node28 *) ((*new_var) & 0xcfffffff))->lo = 0;
  *p = (Node28 *) (pos & 0xcfffffff);
}
