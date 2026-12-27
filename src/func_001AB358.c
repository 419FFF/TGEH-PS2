#include "common.h"

typedef struct P1AB {
    int active;
    int color;
    int unk8[3];
    float life;
    float decay;
    int unk1c;
    struct P1AB *next;
    struct P1AB *prev;
} P1AB;
typedef struct {
    short unk0;
    short count;
    int unk4[4];
    unsigned char r, g, b;
    int unk18;
    P1AB *head;
    P1AB *cur;
    P1AB *mid;
} E1AB;
typedef struct {
    short unk0;
    short count;
    int unk4[2];
    float time;
    float prevTime;
    int unk14[2];
    E1AB *emitters;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
} G1AB;
int func_00297ED0(float, float, float, float);

int func_001AB358(G1AB *group)
{
    P1AB *prev;
    int i;

    group->prevTime = group->time;
    group->time -= 0.02f;
    for (i = 0; i < group->count; i++) {
        E1AB *e = &group->emitters[i];
        P1AB *p;
        P1AB *head;
        int half;
        int n;

        prev = 0;
        n = 0;
        p = e->head;
        half = e->count / 2;
        head = p;
        e->cur = p;
        while (p) {
            float scale;

            p->life -= p->decay;
            if (group->f38 && p->life < 1.0f && p->life > 0.0f) {
                p->life = p->life * p->life;
            }
            if (p->life < 0.0f) {
                p->life = 0.0f;
                p->active = 0;
                e->count--;
                if (prev) {
                    prev->next = p->next;
                    if (p->next) {
                        p->next->prev = prev;
                    }
                } else {
                    P1AB *next = p->next;
                    e->head = next;
                    if (next) {
                        next->prev = 0;
                    }
                }
            } else {
                prev = p;
            }
            if (group->f20) {
                scale = p->life * 0.4f + 0.6f;
            } else {
                if (group->f34) {
                    scale = p->life;
                } else {
                    scale = p->life;
                }
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
            }
            p->color = func_00297ED0(e->r * scale * (1.0f / 255.0f), e->g * scale * (1.0f / 255.0f), e->b * scale * (1.0f / 255.0f), scale);
            if (p == p->next) {
                p->next = 0;
            }
            if (half == n) {
                e->mid = p;
            }
            p = p->next;
            n++;
            if (p == head) {
                p->next = 0;
                p = 0;
            }
        }
        if (prev) {
            e->cur = prev;
        }
    }
    if (!group->f2c && group->f24 && !prev) {
        group->f2c = 1;
        group->f28 = 1;
        return 0;
    }
    return 1;
}
