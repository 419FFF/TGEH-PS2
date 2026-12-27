#include "common.h"

typedef struct {
    f32 value;
    f32 unk4;
    f32 unk8;
    f32 limit;
    s16 dir;
    s16 flag;
    f32 timer;
} Node26B;
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Item26B;
typedef struct {
    u32 flags;
    s32 mode;
    s32 unk8;
    u32 count;
    Node26B *nodes;
    u32 itemCount;
    Item26B *items;
    u32 capacity;
    u32 pos;
    u8 *buffer;
} Input26B;

extern Node26B D_0033EB00[];
extern f32 D_002DCEA8;
extern f32 D_00343700;
void *func_002C5558(void *, void *, u32);
f32 func_0026BAC8(f32, f32);
void func_00282040(Input26B *);
f32 sqrtf(f32);
u8 *func_0026E1B0(u8 *, u32, s32, s32);
void func_0026C3F8(Input26B *, u32);

static inline void read26B(Input26B *p, void *dst) {
    __builtin_memcpy(dst, p->buffer + p->pos, 4);
    p->pos += 4;
}

static inline void write26B(Input26B *p, void *src) {
    __builtin_memcpy(p->buffer + p->pos, src, 4);
    p->pos += 4;
}

static inline void writen26B(Input26B *p, void *src, u32 size) {
    func_002C5558(p->buffer + p->pos, src, size);
    p->pos += size;
}

void func_0026BBD0(Input26B *in) {
    u32 i = 0;
    u32 mask;

    func_002C5558(D_0033EB00, in->nodes, in->count * sizeof(Node26B));
    for (; i < in->count; i++) {
        in->nodes[i].value = 0.0f;
        in->nodes[i].dir = 0;
        in->nodes[i].flag = 0;
    }
    if (in->flags & 2) {
        if (in->pos < in->capacity) {
            read26B(in, &mask);
            for (i = 0; i < in->count; i++) {
                if (mask & (1 << i)) {
                    read26B(in, &in->nodes[i].value);
                }
            }
        }
    } else {
        func_00282040(in);
        if (in->mode == 0) {
            f32 len = in->nodes[0].value * in->nodes[0].value + in->nodes[1].value * in->nodes[1].value;

            if (len > 0.0f) {
                f32 scale;

                len = sqrtf(len);
                scale = func_0026BAC8(len, in->nodes[0].unk8) / len;
                in->nodes[0].value *= scale;
                in->nodes[1].value *= scale;
            }
            len = in->nodes[2].value * in->nodes[2].value + in->nodes[3].value * in->nodes[3].value;
            if (len > 0.0f) {
                f32 scale;

                len = sqrtf(len);
                scale = func_0026BAC8(len, in->nodes[2].unk8) / len;
                in->nodes[2].value *= scale;
                in->nodes[3].value *= scale;
            }
            for (i = 0; i < in->count; i++) {
                if (i > 3) {
                    in->nodes[i].value = func_0026BAC8(in->nodes[i].value, in->nodes[i].unk8);
                }
            }
        } else {
            for (i = 0; i < in->count; i++) {
                in->nodes[i].value = func_0026BAC8(in->nodes[i].value, in->nodes[i].unk8);
            }
        }
        if (in->flags & 4) {
            f32 values[32];
            u32 n;

            mask = 0;
            n = 0;
            for (i = 0; i < in->count; i++) {
                if (in->nodes[i].value != 0.0f) {
                    mask |= 1 << i;
                    values[n++] = in->nodes[i].value;
                }
            }
            if (in->pos + 0x100 >= in->capacity) {
                in->buffer = func_0026E1B0(in->buffer, in->capacity + 0x400, 1, 1);
                in->capacity += 0x400;
            }
            write26B(in, &mask);
            writen26B(in, values, n * 4);
        }
    }
    for (i = 0; i < in->count; i++) {
        if (in->nodes[i].limit < in->nodes[i].value && D_0033EB00[i].value <= in->nodes[i].limit) {
            in->nodes[i].dir = 1;
            if (D_00343700 < in->nodes[i].timer) {
                in->nodes[i].flag = 1;
            }
            in->nodes[i].timer = D_00343700 + D_002DCEA8;
        }
        if (in->nodes[i].value < -in->nodes[i].limit && -in->nodes[i].limit <= D_0033EB00[i].value) {
            in->nodes[i].dir = -1;
            if (D_00343700 < in->nodes[i].timer) {
                in->nodes[i].flag = 1;
            }
            in->nodes[i].timer = D_00343700 + D_002DCEA8;
        }
    }
    for (i = 0; i < in->itemCount; i++) {
        if (in->items[i].unk8 > 0.0f && in->items[i].unk4 == 0 && in->items[i].unk10 + in->items[i].unkC < D_00343700) {
            func_0026C3F8(in, i);
        }
    }
}
