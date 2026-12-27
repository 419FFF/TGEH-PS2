#include "common.h"

typedef struct { f32 v[4][4]; } Quad;
typedef struct { s32 frame; u32 count; u32 blocks; s32 checked; s32 disabled; Quad *quads; s32 *lists; } Mesh;
f32 func_0028BE78(f32 *, f32 *);
s32 func_0025B4F0(u32, Quad *, s32);

static inline f32 absf(f32 f) {
    return f >= 0.0f ? f : -f;
}

static inline void check(Mesh *mesh) {
    u32 i;

    for (i = 0; i < mesh->count; i++) {
        if (absf(func_0028BE78(mesh->quads[i].v[0], mesh->quads[i].v[1])) > 0.01f) break;
        if (absf(func_0028BE78(mesh->quads[i].v[1], mesh->quads[i].v[2])) > 0.01f) break;
        if (absf(func_0028BE78(mesh->quads[i].v[2], mesh->quads[i].v[0])) > 0.01f) break;
    }
    if (i >= mesh->count) mesh->checked = 1;
}

void func_00257FD0(Mesh *mesh) {
    u32 i;
    u32 n;
    u32 start;

    if (!mesh->disabled) {
        if (!mesh->checked) {
            check(mesh);
        }
        for (i = 0; i < mesh->blocks; i++) {
            start = i * 256;
            n = start + 256;
            if (mesh->count < n) n = mesh->count;
            mesh->lists[mesh->frame + i * 64] = func_0025B4F0(n - start, &mesh->quads[i * 256], mesh->checked);
        }
    }
    mesh->frame++;
}
