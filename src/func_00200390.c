#include "common.h"

extern s32 D_00320058[];
extern char D_002F3080[];
extern s8 D_002DB080[];
typedef struct { s32 done; s8 pos; s8 pad[11]; } S_32A140;
extern S_32A140 D_0032A140;
extern u16 *func_001C8678(s32, char *);
extern void func_00253FE8(u16 *, s32);
extern void func_001E7EA0(s32);

s32 func_00200390(s8 c)
{
    if (D_002DB080[D_0032A140.pos] == c) {
        D_0032A140.pos++;
        if (D_0032A140.pos == 4) {
            u16 *p = func_001C8678(D_00320058[0], D_002F3080);
            if (*p != 0) {
                func_00253FE8(p, 0);
                D_0032A140.done = 1;
                func_001E7EA0(0x13);
            }
        }
        return 1;
    }
    return 0;
}
