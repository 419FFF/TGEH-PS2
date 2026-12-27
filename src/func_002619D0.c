#include "common.h"

typedef struct N2619
{
  char pad0[0x1C];
  int key;
  int pad20;
  int data;
  char pad28[0xC];
  int size;
} N2619;
typedef struct 
{
  N2619 *head;
  int a;
  int b;
} B2619;
typedef struct 
{
  char pad0[0x14];
  void (*cb)(int, int);
  int total;
  B2619 buckets[0x100];
} T2619;
extern T2619 *func_002618E8(void);
extern void func_0026CE30(void *);
extern void func_0026E310(void *);
void func_002619D0(void)
{
  T2619 *t = func_002618E8();
  unsigned int i;
  unsigned int new_var3;
  N2619 *new_var2;
  N2619 *new_var;
  N2619 *n;
  for (i = 0; i < 0x100; i++)
  {
    new_var3 = i;
    while (t->buckets[new_var3].head)
    {
      n = t->buckets[new_var3].head;
      t->cb(n->key, n->data);
      t->total -= n->size;
      new_var = n;
      n->data++;
      n->data--;
      new_var2 = new_var;
      new_var2->size = 0;
      func_0026CE30(t->buckets[new_var3].head);
      func_0026E310(n);
    }

  }

  func_0026CE30(t);
  func_0026E310(t);
}
