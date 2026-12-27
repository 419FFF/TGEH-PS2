#include "common.h"

typedef struct { char pad[0x14]; f32 h14; char pad2[0xB8]; u16 flags; } Type_1DD1B8;
typedef struct { Type_1DD1B8 *type; s32 unk4; f32 pos[3]; } Obj_1DD1B8;
extern Obj_1DD1B8 *D_00327878[];
extern f32 D_00327888[];
extern s32 D_003278E0, D_003278E4;
extern s32 D_002DACAC;
f32 func_0028BE18(void *, f32 *);
void func_0024D288(s32, s32, s32);

static inline void copy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_001DD1B8(void *arg0)
{
    f32 v[4];
    u32 i;
    for (i = 0; i < 4; i++) {
        if (D_00327888[i] == 0.0f) {
            copy3(v, D_00327878[i]->pos);
            v[1] -= D_00327878[i]->type->h14;
            if (func_0028BE18(arg0, v) < 90000.0f) {
                if (D_002DACAC != 0) {
                    func_0024D288(D_002DACAC, D_0031BEB4.unk0, 0);
                    D_003278E0 = 0;
                    D_003278E4 = 0;
                }
                D_00327878[i]->type->flags |= 4;
                D_00327888[i] = 0.001f;
            }
        }
    }
}
