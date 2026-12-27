#include "common.h"

typedef struct { char pad[0x2C]; int x2C; } Node_275F8;
typedef struct { Node_275F8 *node; int group; int flag; int pad; } Track_275F8;
typedef struct { char pad[0x44]; Track_275F8 tracks[1]; } Obj_275F8;
extern char D_002F53E8[];
void func_002C6228(char *, char *, int);
Node_275F8 *func_001C8130(void *, char *);
void func_001C96F8(Node_275F8 *);
void func_002756A8(int, int);

void func_002275F8(void *a, Obj_275F8 *b)
{
    char name[100];
    int i;
    int n = 0;

    for (i = 0; i != 0x50; i++) {
        Node_275F8 *node;
        func_002C6228(name, D_002F53E8, i);
        node = func_001C8130(a, name);
        if (node) {
            int group;
            func_001C96F8(node);
            func_002756A8(node->x2C, 0);
            group = i / 10;
            b->tracks[n].node = node;
            b->tracks[n].flag = 0;
            b->tracks[n].group = group;
            n++;
        }
    }
}
