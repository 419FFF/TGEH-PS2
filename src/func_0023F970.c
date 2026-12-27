#include "common.h"

struct A970 {
    char pad[0x20];
    u16 flags;
    char pad2[0xA];
    struct A970 **link;
};
typedef struct { char pad[0xE0]; struct A970 *owner; } O970;
extern u32 D_00338978;
extern O970 *D_00338980[];
static inline struct A970 *root970(struct A970 *p) {
    while (p->link) {
        if (p->flags & 8) {
            break;
        }
        p = *p->link;
    }
    return p;
}
O970 *func_0023F970(struct A970 *p) {
    u32 i;
    p = root970(p);
    for (i = 0; i < D_00338978; i++) {
        if (D_00338980[i]->owner == p) {
            return D_00338980[i];
        }
    }
    return 0;
}
