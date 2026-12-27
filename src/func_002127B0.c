#include "common.h"

extern char D_002F1578[];
void func_0024D2C0(int, int);
int func_0024DC88(int, char *);
void func_002756A8(int, int);
void func_0028DF00(void *, float, float, float);
void func_00212E00(void *, int);
void func_001D2960(float);
void func_001E8778(void);
void func_001E87E0(float);

typedef struct { char pad0[0xa0]; float unkA0; char pad1[4]; float unkA8; char pad2[0x58]; int unk104; char pad3[0xe8]; float unk1F0; char pad4[0xc]; } Horse;
typedef struct { Horse e[4]; char pad[0x84]; int current; } Horses;
extern Horses D_00328220;

void func_001ED7E0(int p, int flag)
{
    Horse *h = &D_00328220.e[p];
    if (h->unk1F0 == 0.0f) {
        h->unkA0 *= 0.9f;
        h->unkA8 *= 0.9f;
        h->unk1F0 = 1.0f;
        if (flag) {
            func_0024D2C0(func_0024DC88(((Horse *)(D_00328220.current * sizeof(Horse) + (int)&D_00328220))->unk104, D_002F1578), 0);
        }
    }
}

typedef struct { float m[12]; } Mtx;
extern Mtx D_0032ECE0;

int func_002125F0(void)
{
    char *s = (char *)&D_0032ECE0 - 0x70;
    int done = 0;
    float speed;
    float pos;

    *(int *)(s + 0xfc) = 0;
    func_002756A8(*(int *)(s + 0x1e0), 0);
    speed = (*(float *)(s + 0x13c) += 0.02f);
    pos = *(float *)(s + 0x138) + speed;
    *(float *)(s + 0x138) = pos;
    if (pos > 1.5707964f) {
        *(float *)(s + 0x138) = 1.5707964f;
        done = 1;
    }
    func_0028DF00(&D_0032ECE0, *(float *)(s + 0x138) + 3.1415927f, 3.1415927f, 0.0f);
    func_00212E00(&D_0032ECE0, *(int *)(s + 0x60));
    return done;
}

extern struct { int x0; float x4; float x8; int xc; } D_0032EC70;
extern float D_0031BDAC[];

int func_002127B0(void)
{
    float delta = D_0031BDAC[0] - D_0032EC70.x8;
    float x = delta / D_0032EC70.x4 * 100.0f;
    int done = 0;

    if (x > 100.0f) {
        x = 100.0f;
        done = 1;
    }
    if (done) {
        func_001E8778();
    } else {
        func_001E87E0(D_0032EC70.x4 - delta);
    }
    func_001D2960(x);
    return done;
}

typedef struct { char pad0[0x22]; unsigned char type; } GObj;
typedef struct Node { GObj *obj; short x4; unsigned short flags; int x8; struct Node *next; } Node;
typedef struct { char pad0[0x28]; Node *list; } World;
extern World *D_0032EC80[];
extern int D_003413B8[];

int func_00212848(int a, int b, int c, GObj **out)
{
    int n = 0;
    Node *p;

    for (p = D_0032EC80[0]->list; p; p = p->next) {
        if ((p->flags & 0x18) == 0) {
            GObj *o = p->obj;
            if (o->type == D_003413B8[0]) {
                out[n++] = o;
            }
        }
    }
    return n;
}
