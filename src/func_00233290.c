#include "common.h"

void func_00233290(void)
{
  int func_00275660();
  int func_002756A8();
  extern int *D_00338728[8];
  extern int D_00338748;
  extern char D_002F6278[], D_002F6288[], D_002F6298[], D_002F62A8[], D_002F62B8[], D_002F62C8[], D_002F62D8[], D_002F62E8[];
  int o[9];
  o[0] = 0;
  o[1] = func_00275660(D_00338728[0][11], D_002F6278, 0);
  o[2] = func_00275660(D_00338728[1][11], D_002F6288, 0);
  o[3] = func_00275660(D_00338728[2][11], D_002F6298, 0);
  o[4] = func_00275660(D_00338728[3][11], D_002F62A8, 0);
  o[5] = func_00275660(D_00338728[4][11], D_002F62B8, 0);
  o[6] = func_00275660(D_00338728[5][11], D_002F62C8, 0);
  o[7] = func_00275660(D_00338728[7][11], D_002F62D8, 0);
  o[8] = func_00275660(D_00338728[6][11], D_002F62E8, 0);
  func_002756A8(o[1], 0);
  func_002756A8(o[2], 0);
  func_002756A8(o[3], 0);
  func_002756A8(o[4], 0);
  func_002756A8(o[5], 0);
  func_002756A8(o[6], 0);
  func_002756A8(o[7], 0);
  if (o[8] != 0)
    func_002756A8(o[8], 0);
  switch (D_00338748) {
  case 3: func_002756A8(o[1], 1); break;
  case 4: func_002756A8(o[2], 1); break;
  case 5: func_002756A8(o[3], 1); break;
  case 6: func_002756A8(o[4], 1); break;
  case 7: func_002756A8(o[5], 1); break;
  case 8: func_002756A8(o[6], 1); break;
  case 9:
  case 14: func_002756A8(o[7], 1); break;
  case 2: func_002756A8(o[8], 1); break;
  }
}
