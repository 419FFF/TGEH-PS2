#include "common.h"

typedef struct { u8 pad0[0x18]; u8 state; u8 delay; u8 pad1a[2]; int id; int pad20; int data; } Snd262;
typedef struct Node262 { struct Node262 *next; int pad4; Snd262 *sound; } Node262;
extern int D_0033AA64[];
extern Node262 *D_00339AA8[];
void func_002AB6C8(int);
void func_002AB740(int);
int func_00261AD0(int);
void func_00261CF0(int, Snd262 *);
void func_0026CE30(Node262 *);

int func_00262A98(void) {
    Node262 *node;
    Node262 *next;
    Snd262 *s;

    func_002AB6C8(D_0033AA64[0]);
    for (node = D_00339AA8[0]; node; node = next) {
        s = node->sound;
        next = node->next;
        if (s->delay == 0 || --s->delay == 0) {
            func_00261CF0(func_00261AD0(s->id), s);
            s->data = 0;
            s->state = 3;
            func_0026CE30(node);
        }
    }
    func_002AB740(D_0033AA64[0]);
    return D_00339AA8[0] != 0;
}
