#include "common.h"

typedef struct {
  s32 unk0;
  s32 object;
  s32 pad8[2];
  f32 mtx[16];
  f32 mtx2[16];
} PieceZ;
typedef struct {
  char pad0[0xA0];
  PieceZ single[4];
  char pad2E0[0x20];
  PieceZ wall[3][2][7];
  PieceZ group[3][3];
  char pad1FB0[0x10];
  PieceZ row[20];
  char pad2B00[0x34];
  f32 scroll;
} StateZ;
extern StateZ D_0032F990;
void func_00212E00(void *, s32);
f32 func_0028BD08(f32 *, f32 *);

#define AT(i) ((StateZ *)((u8 *)s + (i) * sizeof(PieceZ)))
#define MOVE(p) (p).mtx[12] += d; func_00212E00((p).mtx, (p).object)

s32 func_00215078(void)
{
  StateZ *s = &D_0032F990;
  f32 d;
  signed char i;
  signed char j;
  f32 *last;

  s->scroll += -0.05f;
  if (s->scroll > -3.0f)
    s->scroll = -3.0f;
  d = -s->scroll;
  last = s->single[3].mtx;
  MOVE(s->single[0]);
  MOVE(s->single[1]);
  MOVE(s->single[2]);
  for (i = 0; i < 3; i++) {
    MOVE(AT(i)->group[0][0]);
    MOVE(AT(i)->group[1][0]);
    MOVE(AT(i)->group[2][0]);
  }
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 7; j++) {
      StateZ *t = AT(i * 14 + j);
      t->wall[0][1][0].mtx[12] += d;
      func_00212E00(s->wall[i][1][j].mtx, t->wall[0][1][0].object);
      t->wall[0][0][0].mtx[12] += d;
      func_00212E00(s->wall[i][0][j].mtx, t->wall[0][0][0].object);
    }
  }
  for (i = 0; i < 20; i++) {
    MOVE(AT(i)->row[0]);
  }
  do {
    s->single[3].mtx[12] += d;
    func_00212E00(last, s->single[3].object);
  } while (0);
  return func_0028BD08(&s->single[1].mtx[12], &s->single[1].mtx2[12]) > 750.0f;
}
