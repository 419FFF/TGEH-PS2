#include "common.h"

typedef struct { f32 v[26]; } E266F70;
typedef struct { s32 unk0; u32 count; E266F70 *entries; } S266F70;
typedef struct { s32 unk0; void *unk4; s32 unk8; s32 unkC; f32 scale; } R266F70;
void *func_0026DD50(s32, s32, s32);
void *func_002C5700(void *, s32, u32);
void func_00266E80(s32, void *, f32);

R266F70 *func_00266F70(S266F70 *arg0) {
    R266F70 *r = (R266F70 *)func_0026DD50(sizeof(R266F70), 1, 0);
    f32 max;
    f32 a;
    u32 i;
    u32 j;

    func_002C5700(r, 0, sizeof(R266F70));
    r->unk0 = 0;
    max = 0.0f;
    for (i = 0; i < arg0->count; i++) {
        for (j = 0; j < 26; j++) {
            a = arg0->entries[i].v[j] >= 0.0f ? arg0->entries[i].v[j] : -arg0->entries[i].v[j];
            if (max < a) {
                max = a;
            }
        }
    }
    r->scale = 32000.0f / max;
    r->unk4 = func_0026DD50(0x40, 1, 1);
    func_00266E80(arg0->unk0, r->unk4, r->scale);
    return r;
}
