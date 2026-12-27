#include "common.h"

typedef struct Node196580 {
    char p0[0x20]; u16 flags; char p22[0xA]; struct Node196580 **parent;
} Node196580;
typedef struct {
    s32 n;
    s32 a[64];
    Node196580 *b[64];
    f32 c[64][3];
    f32 d[64];
    char p604[0xC60];
    Node196580 *e[64];
    s32 f[64];
} Mgr196580;
extern Mgr196580 *D_002DA370[];
extern char D_002EBBF8[];
extern char D_002EBC00[];
s32 func_0023F970(Node196580 *);
s32 func_0027C500(s32, const char *, s32);

void func_00196580(char *obj, s32 key, Node196580 *ent, f32 *pos)
{
    Mgr196580 *m = D_002DA370[0];
    s32 i;
    Node196580 *e;

    if (m) {
        i = m->n++;
        m->a[i] = key;
        m->b[i] = ent;
        m->c[i][0] = pos[0];
        m->c[i][1] = pos[1];
        m->c[i][2] = pos[2];
        m->d[i] = 150.0f;
        if (func_0027C500(*(s32 *)(obj + 0xC), D_002EBBF8, 5) == 0)
            D_002DA370[0]->d[i] = 80.0f;
        if (func_0027C500(*(s32 *)(obj + 0xC), D_002EBC00, 0xB) == 0)
            D_002DA370[0]->d[i] = 130.0f;
        for (e = D_002DA370[0]->b[i]; e->parent && !(e->flags & 8); e = *e->parent)
            ;
        {
            Mgr196580 *g = D_002DA370[0];
            g->e[i] = e;
            D_002DA370[0]->f[i] = func_0023F970(g->b[i]);
        }
    }
}
