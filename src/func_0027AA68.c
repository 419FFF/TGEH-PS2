#include "common.h"

struct RNode { unsigned char k[4]; struct RNode *next; };
void *func_002C5700(void *, int, int);
#define PUSH(tbl, idx) { t = tbl[idx]; tbl[idx] = n; nx = n->next; n->next = t; n = nx; }
struct RNode *func_0027AA68(struct RNode *list)
{
  struct RNode *b[256];
  struct RNode *a[256];
  struct RNode *n, *nx, *t, *head;
  unsigned int i;
  unsigned char c;

  if (list == 0) return 0;
  func_002C5700(b, 0, sizeof(b));
  func_002C5700(a, 0, sizeof(a));
  n = list;
  do {
    PUSH(b, n->k[0]);
  } while (n);
  for (i = 0; i < 256; i++) {
    n = b[i];
    while (n) {
      c = ~n->k[1];
      PUSH(a, c);
    }
  }
  func_002C5700(b, 0, sizeof(b));
  for (i = 0; i < 256; i++) {
    n = a[i];
    while (n) {
      c = n->k[2];
      PUSH(b, c);
    }
  }
  func_002C5700(a, 0, sizeof(a));
  for (i = 0; i < 256; i++) {
    n = b[i];
    while (n) {
      c = ~n->k[3];
      PUSH(a, c);
    }
  }
  for (i = 0; i < 256; i++) {
    if (a[i] != 0) break;
  }
  t = a[i];
  if (t == 0) return 0;
  for (head = t; head->next != 0; head = head->next) ;
  while (++i < 256) {
    n = a[i];
    if (n != 0) {
      head->next = n;
      while (n->next != 0) n = n->next;
      head = n;
    }
  }
  return t;
}
