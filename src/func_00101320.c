#include "common.h"

typedef struct { char pad[0x2c]; s32 x2c; } Obj101320;
void *memset(void *, int, unsigned int);
s32 func_0023FDE8(char *);
s32 func_00275660(s32, char *, int);
void *func_002C5700(void *, int, int);
extern char D_002E3FE8[], D_002E4000[], D_002E4018[], D_002E4028[], D_002E4038[];
extern s32 D_002FDC88[];
extern struct { u32 state; s32 pad[3]; } D_00327A98;
extern Obj101320 *D_00320058[];

void func_00101320(void)
{
    func_002C5700(D_002FDC88, 0, 8);
    switch (D_00327A98.state) {
    case 3:
        D_002FDC88[0] = func_0023FDE8(D_002E3FE8);
        D_002FDC88[1] = func_0023FDE8(D_002E4000);
        break;
    case 5:
        D_002FDC88[0] = func_00275660(D_00320058[0]->x2c, D_002E4018, 0);
        D_002FDC88[1] = func_00275660(D_00320058[0]->x2c, D_002E4028, 0);
        break;
    case 7:
        D_002FDC88[0] = func_0023FDE8(D_002E4038);
        break;
    }
}
