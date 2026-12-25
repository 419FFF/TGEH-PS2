#include "common.h"

int func_00259C20(char *obj, void *key)
{
    typedef struct { int unk0; unsigned int count; char *data; } List_80158AF4;
    List_80158AF4 *func_00262A00(void *, int);
    int func_0027C4A0(void *, void *);
    List_80158AF4 *list;
    unsigned int i;

    list = func_00262A00(*(void **)(obj + 0x1C), 1);
    if (list) {
        for (i = 0; i < list->count; i++) {
            if (!func_0027C4A0(list->data + i * 0xF0, key)) {
                break;
            }
        }
        --*(unsigned short *)(*(char **)(obj + 0x1C) + 0x2A);
        if (i < list->count) {
            return i;
        }
    }
    return -1;
}
