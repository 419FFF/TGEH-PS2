#include "common.h"

extern int D_002DCEB0[];
extern int D_00340300[];
void func_0026C5C0(void);
int func_00275700(void *);
void func_00277010(int, void *);
void func_0028AE10(int, void *, int);
void func_0028AE48(void);
void func_0026CDA0(void);
void func_0026CE08(int *a, int *b, int c);
void func_0026CD10(int *p, unsigned n)
{
  char buf[64];
  unsigned i;
  unsigned new_var;
  func_0028AE48();
  new_var = n;
  i = 0;
  do
  {
    if (new_var != 0)
    {
      do
      {
        i++;
        func_00277010(*p, buf);
        func_0028AE10(*((int *) ((*p) + 0xE0)), buf, 1);
        p++;
      }
      while (i < n);
    }
  }
  while (0);
}

void func_0026CE68(int *a, int *b, int c);
