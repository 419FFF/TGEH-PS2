#include "common.h"

typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12[0x1A]; void *frame; } Obj1400B8;
extern Obj1400B8 *D_00338B18[2][10];
extern f32 D_002E7D38;
void func_00275300(void *, u8 **);
f32 func_0028BE18(void *, void *);
void func_002C5700(void *, s32, s32);
void func_0013FEA8(Obj1400B8 *, f32 *);

void func_001400B8(void)
{
    f32 offset[3];
    u8 *playerMtx;
    u8 *mtx;
    s32 nearest = -1;
    u32 row;
    s32 i;
    f32 best;

    func_00275300(((Obj1400B8 *)D_0031BEB4.unk0)->frame, &playerMtx);
    for (row = 0; row < 2; row++) {
        best = D_002E7D38;
        for (i = 0; i < 10 && D_00338B18[row][i] != NULL; i++) {
            Obj1400B8 *obj = D_00338B18[row][i];
            if (!(obj->flags & 2)) {
                f32 dist;
                func_00275300(obj->frame, &mtx);
                dist = func_0028BE18(playerMtx + 0x30, mtx + 0x30);
                if (dist < best) {
                    best = dist;
                    nearest = i;
                }
            }
        }
        if (nearest >= 0)
            break;
    }
    func_002C5700(offset, 0, sizeof(offset));
    func_0013FEA8(D_00338B18[row][nearest], offset);
}
