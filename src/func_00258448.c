#include "common.h"

typedef struct { u8 pad0[8]; void *unk8; } N258448;
typedef struct {
    u16 flags;
    u16 w;
    u16 h;
    u16 unk6;
    u32 unk8;
    void **tiles;
    N258448 *unk10;
} M258448;
extern s32 D_00339A54[];
void func_002AB6C8(s32);
void func_002AB740(s32);
void func_002575E8(void *);
void func_0025CC08(void *);
void func_0026E310(void *);

static inline int owns258448(M258448 *map) {
    return !(map->flags & 1);
}

void func_00258448(s32 unused, M258448 *map) {
    u32 i;

    func_002AB6C8(D_00339A54[0]);
    if (map != 0) {
        while (map->unk10 != 0) {
            func_002575E8(map->unk10->unk8);
        }
    }
    func_002AB740(D_00339A54[0]);
    if (map != 0) {
        if (owns258448(map)) {
            for (i = 0; i < map->w * map->h; i++) {
                func_0025CC08(map->tiles[i]);
            }
            func_0026E310(map->tiles);
        }
        func_0026E310(map);
    }
}
