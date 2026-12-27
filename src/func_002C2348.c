#include "common.h"

typedef struct { unsigned int size; int packed; int offset; int padC; int dir; int name; } Src2C23;
typedef struct { char *dir; char *name; unsigned int size; int offset; } Ent2C23;
typedef struct { int unk0; int unk4; int count; int tableOfs; int dirSize; int nameSize; } Hdr2C23;
typedef struct {
  int file;
  char *dirs;
  char *names;
  Hdr2C23 hdr;
  int counts[256];
  Ent2C23 *buckets[256];
  Ent2C23 *entries;
  int thread;
  int sema;
} Arc2C23;
extern char D_002FCA38[];
void *func_0026DD50(int, int, int);
void func_0026E310(void *);
void func_0026E540(void);
void func_0026E588(void);
int func_00289860(int, int);
int func_002898C8(int, void *, int);
void func_00289A68(int, int, int);
void func_00289B10(int);
int func_002AB600(void);
int func_002C5E30(void *, void *, int);
unsigned int func_00262F38(char *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);

Arc2C23 *func_002C2348(int path)
{
  char buf[256];
  Arc2C23 *arc;
  Src2C23 *src;
  short i;
  int size;
  unsigned int h;

  arc = func_0026DD50(0x830, 1, 1);
  if (arc == 0)
    return 0;
  arc->file = func_00289860(path, 0);
  if (arc->file == 0)
    goto fail;
  func_002898C8(arc->file, &arc->hdr, 0x18);
  arc->entries = func_0026DD50(arc->hdr.count * 16, 1, 1);
  arc->names = func_0026DD50(arc->hdr.nameSize, 1, 1);
  arc->dirs = func_0026DD50(arc->hdr.dirSize, 1, 1);
  if (func_002C5E30(&arc->hdr, D_002FCA38, 4) != 0)
    goto fail;
  size = arc->hdr.count * sizeof(Src2C23);
  func_0026E540();
  src = func_0026DD50(size, 1, 1);
  func_0026E588();
  if (src == 0) {
    func_00289B10(arc->file);
  fail:
    func_0026E310(arc);
    return 0;
  }
  func_002898C8(arc->file, src, size);
  func_00289A68(arc->file, arc->hdr.tableOfs, 0);
  func_002898C8(arc->file, arc->names, arc->hdr.nameSize);
  func_002898C8(arc->file, arc->dirs, arc->hdr.dirSize);
  for (i = 0; i < arc->hdr.count; i++) {
    strcpy(buf, arc->names + src[i].name);
    strcat(buf, arc->dirs + src[i].dir);
    h = func_00262F38(buf);
    h = h + (h >> 8) + (h >> 16) + (h >> 24);
    h &= 0xFF;
    arc->counts[h]++;
  }
  arc->buckets[0] = arc->entries;
  for (i = 1; i < 256; i++)
    arc->buckets[i] = arc->buckets[i - 1] + arc->counts[i - 1];
  for (i = 0; i < 256; i++)
    arc->counts[i] = 0;
  for (i = 0; i < arc->hdr.count; i++) {
    Ent2C23 *e;
    strcpy(buf, arc->names + src[i].name);
    strcat(buf, arc->dirs + src[i].dir);
    h = func_00262F38(buf);
    h = h + (h >> 8) + (h >> 16) + (h >> 24);
    h &= 0xFF;
    e = &arc->buckets[h][arc->counts[h]++];
    e->dir = arc->dirs + src[i].dir;
    e->name = arc->names + src[i].name;
    e->size = src[i].size;
    e->offset = src[i].offset;
    if (src[i].packed)
      e->offset |= 0x80000000;
  }
  func_0026E310(src);
  arc->thread = -1;
  arc->sema = func_002AB600();
  return arc;
}
