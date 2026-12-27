#include "common.h"

typedef struct {
    void *obj;
    void *ids[60];
    s32 count;
    s32 flag;
    char pad[0xFC];
} Rec166980;
extern Rec166980 D_00302188[];
extern s32 D_002D9E08;
extern s32 D_002D9E10;
extern void func_00166520(s32 *);
extern s32 func_0016C878(void *, s32 *);
extern void func_0015EC50(s32);
extern void func_00167328(void *, s32 *);

void func_00166980(void) {
    s32 position[4];
    s32 found;
    s32 i, j;
    s32 *state = *(s32 **)((char *)D_0031BEB4.unk0 + 0x110);

    if (*state != 0x1C && *state != 0x1D) {
        found = 0;
        func_00166520(position);
        for (i = 0; i < D_002D9E08; i++) {
            for (j = 0; j < D_00302188[i].count; j++) {
                D_00302188[i].flag = 0;
                if (func_0016C878(D_00302188[i].ids[j], position)) {
                    D_00302188[i].flag = 1;
                }
                if (D_00302188[i].flag) {
                    found = 1;
                    func_0015EC50(0x17);
                    func_00167328(D_00302188[i].obj, position);
                    D_002D9E10 = i;
                    break;
                }
            }
            if (found) {
                break;
            }
        }
    }
}
