#include "common.h"

typedef struct { float x, y, z; } V3_214;
typedef struct { int unk0; unsigned int unk4; } Anim_214;
typedef struct {
    char obj[0x30];
    V3_214 pos;
    char pad3C[0x44];
} Sub_214;
typedef struct {
    void *unk0;
    char *unk4;
    int pad8[2];
    Sub_214 sub;
    Anim_214 *unk90;
    V3_214 unk94;
    int unkA0;
    char padA4[0x10];
    void *unkB4;
    char padB8[8];
    char obj2[0x90];
    int unk150;
} S_32F830;
extern S_32F830 D_0032F830;
extern char D_002F3B98[], D_002F3E20[], D_002F3E38[], D_002F3E58[];
float func_001CE968(char *);
int func_00212B00(S_32F830 *, char *, int, float, float, float);
void func_00212D18(S_32F830 *, char *, int);
void func_00212F00(void *, void *);
int func_00215078(void);
void func_00215A60(V3_214 *, V3_214 *, float);
void func_002751D8(void *);
float func_0028BCB0(V3_214 *, V3_214 *);
void func_0028DF00(void *, float, float, float);

static inline void vcopy(V3_214 *d, V3_214 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void vset(V3_214 *d, float x, float y, float z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_00214D70(void)
{
    S_32F830 *s = &D_0032F830;
    Sub_214 *sub = &s->sub;
    int moved = 0;
    V3_214 v;
    V3_214 t;
    float dist;

    vcopy(&v, &s->sub.pos);
    dist = func_0028BCB0(&v, &s->unk94);
    if (dist < 3.0f)
        dist = 0.0f;
    switch (s->unkA0) {
    case 26:
        func_00212D18(s, D_002F3B98, 2);
        break;
    case 27:
        func_00212D18(s, D_002F3E20, 2);
        break;
    case 28:
        func_00212D18(s, D_002F3E38, 1);
        s->unkA0 = 29;
        break;
    case 29:
        if (func_001CE968(s->unk4 + 0x64) >= (float)s->unk90->unk4) {
            float zero = 0.0f;
            func_00212B00(s, D_002F3E58, 1, 0.1f, 6.0f, zero);
            func_0028DF00(&s->sub, zero, 1.5707964f, zero);
            vset(&t, zero, zero, -170.0f);
            func_00215A60(&s->sub.pos, &t, 1.5707964f);
            func_00212F00(&s->sub, s->unk4);
            func_002751D8(s->unk0);
            s->unkA0 = 31;
            vcopy(&v, &s->sub.pos);
        }
        break;
    case 31:
        if (func_00215078()) {
            D_0032F830.unkA0 = 32;
            D_0032F830.unk150 = 23;
        }
        vset(&t, 0.0f, 0.0f, -170.0f);
        func_00215A60(&v, &t, 1.5707964f);
        moved = func_00212B00(s, D_002F3E58, 1, dist, 6.0f, 0.2f);
        break;
    case 32:
        break;
    }
    if (moved)
        vcopy(&s->unk94, &v);
    vcopy(&sub->pos, &v);
    func_00212F00(&D_0032F830.sub, D_0032F830.unk4);
    func_00212F00(D_0032F830.obj2, D_0032F830.unkB4);
}
