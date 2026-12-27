#include "common.h"

typedef struct { int id; int held; } Lock2AB;
void ReferSemaStatus(int, void *);
void SignalSema(int);
void WaitSema(int);

void func_002ABC08(Lock2AB *l, int flag)
{
    int status[8];

    ReferSemaStatus(l->id, status);
    if (flag) {
        if (!l->held) {
            l->held = 1;
            SignalSema(l->id);
        }
    } else {
        if (l->held) {
            l->held = 0;
            WaitSema(l->id);
        }
    }
}
