#include "common.h"

extern u8 *func_001C8738(const char *);
extern void func_00223D80(void *, f32);
extern void func_00275280(void *, void *);
extern void func_0028BA40(f32 *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern s32 D_002DC07C;
extern f32 D_002DC080[][3];
extern char D_002F5230[];

typedef struct { void *unk0; s32 unk4, unk8; s32 unkC; } Item224950;
typedef struct { u8 pad[0x2C4]; Item224950 *items[1]; } Owner224950;

static inline f32 absf(f32 x) { return x >= 0.0f ? x : -x; }

void func_00224950(void) {
    f32 m2[4][4];
    f32 m[4][4];
    f32 v[3];
    u8 *obj;
    Owner224950 *owner;
    f32 limit;
    s32 i, k, bit, mask;

    obj = func_001C8738(D_002F5230);
    owner = *(Owner224950 **)(obj + 0x110);
    func_00275280(*(void **)((u8 *)D_0031BEB4.unk0 + 0x2C), m);
    limit = 2.0f * *(f32 *)((u8 *)D_0031BEB4.unk0 + 0xF8);
    for (i = 0; i < D_002DC07C; i++) {
        mask = owner->items[i]->unkC;
        bit = 1;
        for (k = 0; k < 14; k++) {
            if (mask & bit) {
                func_00275280(*(void **)((u8 *)owner->items[i]->unk0 + 0x2C), m2);
                func_0028BA40(m2[3], D_002DC080[k]);
                func_0028BBF8(v, m2[3], m[3]);
                if (absf(v[2]) < 100.0f && v[1] > 0.0f && v[1] < limit) {
                    func_00223D80(obj, 0.5f);
                }
            }
            bit += bit;
        }
    }
}
