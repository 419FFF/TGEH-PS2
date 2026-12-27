#include "common.h"

typedef struct { u8 pad[0xC]; u32 count; u8 pad10[4]; f32 *verts; } M93D0;
typedef struct { u8 pad[0xF8]; M93D0 *mesh; u8 padFC[8]; f32 *pts; } G93D0;
extern G93D0 *D_0031A634;
extern void *func_0026DD50(s32, s32, s32);
extern void func_001B8F00();

void func_001B93D0(void) {
    u32 i;

    D_0031A634->pts = func_0026DD50(D_0031A634->mesh->count * 8, 1, 0);
    for (i = 0; i < D_0031A634->mesh->count; i++) {
        D_0031A634->pts[i * 2] = D_0031A634->mesh->verts[i * 3] / 1000.0f;
        D_0031A634->pts[i * 2 + 1] = D_0031A634->mesh->verts[i * 3 + 2] / 1000.0f;
    }
    func_001B8F00();
}
