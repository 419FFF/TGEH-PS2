#include "common.h"

extern void func_001CE940(char *);
extern void *func_0026DD50(int, int, int);
extern int func_00273E00(char *, int, int);
extern void func_00102B58(void *, int);
extern char D_002E4A88[];
extern int D_003413F8[];
typedef struct 
{
  char b[0x110];
} __attribute__((aligned(16))) B110;
void func_0010D940(int *p);
void func_0010D978(int *p);
void *func_0010D258(void *p);
unsigned short func_0010CE98(char *a)
{
  int new_var2;
  char *new_var;
  new_var2 = 4;
  if ((*((unsigned short *) (new_var + 0x110))) == 1)
  {
 do { func_001CE940(((*((char **) (new_var + 0x114))) + (((*((int *) (new_var + 0x118))) * 64) + 0x30)) + new_var2); } while (0);
  }
  new_var = a;
}
