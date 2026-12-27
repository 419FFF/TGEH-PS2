#include "common.h"

typedef struct { s8 pad[0x10]; s16 pressed; s8 pad2[6]; } InEnt;
typedef struct { s8 pad[0x10]; InEnt *entries; } InMgr;
typedef struct {
    s32 state;
    s8 pad4[0x1D0 - 4];
    s32 carrying;
    s8 pad1d4[0x23C - 0x1D4];
    s32 shadow;
    s8 pad240[0x348 - 0x240];
    s32 next;
} MoveSt;
extern InMgr *D_0031BEC4;
extern s32 D_00327A34, D_00327A38, D_00327A0C;
extern u8 *D_0031BF18;
extern char D_002E6298[];
s32 func_001E9030(void);
s32 func_001CA358(void);
s32 func_001A50B8(void);
void func_001A4F20(s32, s32);
void func_00122A80(char *);
void func_002756A8(s32, s32);

static inline s32 hitok(u8 *hit) {
    s32 r = 1;
    if (hit) {
        if (hit[0x13] != 0x30 && hit[0x13] != 0x35) {
            if (hit[0x13] == 5) {
                if (hit[0x15] != 3) r = 0;
            } else {
                r = 0;
            }
        }
    }
    return r;
}

s32 func_00122B30(void *unused, MoveSt *self) {
    if (D_0031BEC4->entries[D_00327A34].pressed && func_001E9030() && (func_001CA358() & 0x200)) {
        if (func_001A50B8()) {
            self->state = 0x50;
            self->next = 2;
        } else if (self->carrying) {
            self->state = 0x54;
            self->next = 0x4E;
        } else {
            self->state = 0x4E;
        }
        return 1;
    }
    if (D_0031BEC4->entries[D_00327A38].pressed && func_001E9030() && (func_001CA358() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->next = 2;
        } else if (func_001A50B8()) {
            self->state = 0x50;
            self->next = 0x52;
        } else {
            self->state = 0x52;
        }
        return 1;
    }
    if (D_0031BEC4->entries[D_00327A0C].pressed && func_001E9030() && (func_001CA358() & 0x40)) {
        if (hitok(D_0031BF18)) {
            self = *(MoveSt **)((u8 *)D_0031BEB4.unk0 + 0x110);
            func_001A4F20(0, 1);
            func_00122A80(D_002E6298);
            func_002756A8(self->shadow, 0);
            self->carrying = 0;
            self->state = 0x57;
            return 1;
        }
    }
    return 0;
}
