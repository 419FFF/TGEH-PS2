#include "common.h"

typedef struct Data88700 { u8 pad0[0xC]; char name[0x80]; s32 unk8C; } Data88700;
typedef struct Node88700 { struct Node88700 *next; s32 unk4; Data88700 *data; } Node88700;
extern Node88700 *D_00343F00;
void func_0026CE30(Node88700 *);
void func_0026E310(void *);
void func_002C26D0(s32);
s32 func_002C5A88(char *, char *);

void func_00288700(char *name)
{
    Node88700 *node;
    Data88700 *data;

    for (node = D_00343F00; node != NULL; node = node->next) {
        data = node->data;
        if (func_002C5A88(data->name, name) == 0) {
            break;
        }
    }
    func_0026CE30(node);
    func_002C26D0(data->unk8C);
    func_0026E310(data);
}
