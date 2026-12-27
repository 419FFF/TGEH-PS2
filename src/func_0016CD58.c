#include "common.h"

typedef struct { u16 *flags; void *data; s32 active; } Entry16CD58;
extern Entry16CD58 *D_002D9FB8;
extern u32 D_002D9FBC;
extern void *D_00327A88;
extern void func_00275300(void *, char **);
extern s32 func_0016C878(void *, char *);

void func_0016CD58(void) {
    u32 i;
    char *p = 0;

    if (D_00327A88) {
        func_00275300(D_00327A88, &p);
        for (i = 0; i < D_002D9FBC; i++) {
            if (D_002D9FB8[i].active == 1 && func_0016C878(D_002D9FB8[i].data, p + 0x30))
                D_002D9FB8[i].flags[3] |= 0x10;
        }
    }
}
