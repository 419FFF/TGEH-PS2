#include "common.h"

typedef struct {
    char pad0[0x54];
    char *name1;
    u32 idx1;
    char *name2;
    u32 idx2;
    char pad64[0x14];
    void *data;
    s32 pad7C;
} Link;
typedef struct {
    u32 count;
    void *entries;
    u32 linkCount;
    Link *links;
} Set;
extern void func_0026E310(void *);

void func_0022EC30(char *filename, Set *set)
{
    u32 i;

    if (set->links) {
        for (i = 0; i < set->linkCount;) {
            do {
                Link *link = set->links;
                link += i++;
                func_0026E310(link->data);
            } while (0);
        }
        func_0026E310(set->links);
    }
    func_0026E310(set);
}
