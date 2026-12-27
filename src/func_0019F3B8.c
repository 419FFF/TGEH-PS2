#include "common.h"

typedef struct { u8 pad[0xC]; u32 count; u8 pad10[4]; f32 *verts; } M9F3;
typedef struct { u8 pad[0xF8]; M9F3 *mesh; u8 padFC[0x10]; f32 *pts; } G9F3;
extern G9F3 *D_00310A04;
extern void *func_0026DD50(s32, s32, s32);

void func_0019F3B8(void) {
    u32 i;

    D_00310A04->pts = func_0026DD50(D_00310A04->mesh->count * 8, 1, 0);
    for (i = 0; i < D_00310A04->mesh->count; i++) {
        D_00310A04->pts[i * 2] = D_00310A04->mesh->verts[i * 3] / 1000.0f;
        D_00310A04->pts[i * 2 + 1] = D_00310A04->mesh->verts[i * 3 + 2] / 1000.0f;
    }
}
