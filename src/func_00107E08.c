#include "common.h"

typedef struct { s32 id; u8 pad[0x9C]; } E_107E08;

E_107E08 *func_00107E08(s32 id) {
    E_107E08 *e = (E_107E08 *)(D_00327E20[0] + 0x1B30);
    E_107E08 *found = e;
    s32 i;
    for (i = 0; i < 20; i++, found++, e++) {
        if (e->id == id) {
            return found;
        }
    }
    return NULL;
}
