#include "common.h"

typedef struct { s32 type; u8 pad4[0xC]; f32 range; u8 pad14[0x134]; void *callback; void *data; u8 pad150[0x10]; } Query_138C78;
typedef struct { s32 start; s32 end; f32 speed; } Frames_138C78;
typedef struct { f32 value; u8 pad[0x14]; } Entry_138C78;
typedef struct { u8 pad[0x10]; Entry_138C78 *entries; } Table_138C78;
void func_002C5700(void *, s32, s32);
void func_00123F20(void);
void func_00173830(void *, void *, void *);
s32 func_001CE448(s32);
Frames_138C78 *func_001C8248(void *, char *, s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
extern char D_002E75A8[];
extern char D_002E75C8[];
extern f32 D_003006D4;
extern u8 D_00300B08[];
extern Table_138C78 *D_0031BEC4;
extern s32 D_003279E4;

static inline void setCb_138C78(Query_138C78 *q, void *cb, void *data) {
    q->data = data;
    q->callback = cb;
}

void func_00138C78(void *obj, u8 *msg)
{
    Query_138C78 query;
    Frames_138C78 *frames;

    func_002C5700(&query, 0, sizeof(query));
    query.type = 0x11;
    setCb_138C78(&query, func_00123F20, D_00300B08);
    query.range = 30.0f;
    func_00173830(obj, msg + 0x10, &query);

    if (D_0031BEC4->entries[D_003279E4].value == 0.0f) {
        *(s32 *)(msg + 0x348) = 0;
    }
    if (func_001CE448(*(s32 *)(msg + 0x2CC)) == 0) {
        if (*(s32 *)(msg + 0x348) != 0) {
            frames = func_001C8248(obj, D_002E75A8, 0);
            func_001CE058(*(s32 *)(msg + 0x2D4), 1, frames->start, frames->end, frames->speed, 0.2f);
            *(s32 *)msg = 0x3C;
            D_003006D4 = 0.5f;
        } else {
            frames = func_001C8248(obj, D_002E75C8, 0);
            func_001CE058(*(s32 *)(msg + 0x2D0), 1, frames->start, frames->end, frames->speed, 0.0f);
            *(s32 *)msg = 0x3B;
        }
    }
}
