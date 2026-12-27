#include "common.h"

void func_002AA128(int);
typedef struct 
{
  int mask;
  unsigned short lo;
  short hi;
} E26B;
typedef struct 
{
  int f0;
  E26B e[4];
} S26B;
void func_0026B9D8(int a, int b);
float func_0026BAC8(float a, float b)
{
  if (a > 0.0f)
  {
    a = (a - b) / (1.0f - b);
    if (a < 0.0f)
    {
      a = 0.0f;
    }
  }
  else
  {
    a = (a + b) / (1.0f - b);
    if (a > 0.0f)
    {
      a = 0.0f;
    }
  }
  if (a < (-1.0f))
  {
 do { a = -1.0f; } while (0);
  }
  if (a > 1.0f)
  {
    a = 1.0f;
  }
  return a;
}

void func_0026B710(S26B *s);
S26B func_0026B7C0(int a, int b, int c, int d, int e);
