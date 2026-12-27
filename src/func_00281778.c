#include "common.h"

typedef struct { int unk0; int b; } Cell281;
typedef struct { int unk0; Cell281 *cells; } Row281;
typedef struct { char p[0x18]; int tex; char p2[0x1C]; } Sub281;
typedef struct { char p[0x18]; unsigned int n; Sub281 *subs; char p2[0x110]; } Blk281;
typedef struct { Row281 *rows; Blk281 *blks; char p[0x10]; short ncols; char p1a[6]; unsigned int nrows; short nblks; unsigned short fl; } Hdr281;
int func_00268FA8();
int func_002A5630();

Hdr281 *func_00281778(int f)
{
    Hdr281 *p;
    unsigned int i, j;

    p = (Hdr281 *)func_00268FA8(f);
    p->rows = (Row281 *)func_00268FA8(f);
    for (i = 0; i < p->nrows; i++) {
        p->rows[i].cells = (Cell281 *)func_00268FA8(f);
        for (j = 0; j < p->ncols; j++)
            p->rows[i].cells[j].b = func_00268FA8(f);
    }
    p->blks = (Blk281 *)func_00268FA8(f);
    for (i = 0; i < p->nblks; i++)
        p->blks[i].subs = (Sub281 *)func_00268FA8(f);
    for (i = 0; i < p->nblks; i++) {
        for (j = 0; j < p->blks[i].n; j++) {
            if (p->blks[i].subs[j].tex)
                p->blks[i].subs[j].tex = func_002A5630(f);
        }
    }
    p->fl = (p->fl & 1) | 2;
    return p;
}
