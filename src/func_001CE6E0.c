#include "common.h"

typedef struct { char pad[0x14]; u32 kind; } ResType_1CE6E0;
typedef struct { void *resource; ResType_1CE6E0 *type; } ResRef_1CE6E0;
typedef struct { char pad[0xC]; u16 count; u16 padE; ResRef_1CE6E0 *refs; } ResList_1CE6E0;
s32 func_0025A3B0(void *);
s32 func_0025AF10(void *);
s32 func_0025D5A8(void *);
s32 func_00260FC8(void *);

s32 func_001CE6E0(ResList_1CE6E0 *list)
{
    u32 i;
    s32 found = 0;

    for (i = 0; i < list->count; i++) {
        ResRef_1CE6E0 *ref = &list->refs[i];
        void *resource = ref->resource;
        if (resource != NULL) {
            found = 1;
            switch (ref->type->kind) {
            case 1:
                if (!func_0025A3B0(resource))
                    return 0;
                break;
            case 2:
                if (!func_00260FC8(resource))
                    return 0;
                break;
            case 3:
                if (!func_0025AF10(resource))
                    return 0;
                break;
            case 5:
                if (!func_0025D5A8(resource))
                    return 0;
                break;
            }
        }
    }
    return found;
}
