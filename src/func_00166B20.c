#include "common.h"

typedef struct {
    s32 unk0;
    s32 items[60];
    s32 count;
    s32 active;
    u8 padFC[0xFC];
} Entry166B20;
typedef struct {
    s32 state;
    u8 pad4[0x380];
    s32 unk384;
} State166B20;
typedef struct { u8 pad0[0x110]; State166B20 *unk110; } Game166B20;
extern s32 D_002D9E0C;
extern s32 D_002D9E08;
extern s32 D_002D9E10;
extern f32 D_002D9E14;
extern Entry166B20 D_00302188[];
extern s32 D_00309F88[4];
extern s32 D_00309F98[4];
extern void func_00163070(void);
extern void func_00163248(void);
extern void func_00166520(s32 *);
extern s32 func_0016C878(s32, s32 *);
extern void func_0015F440(s32 *, s32 *, f32);
extern void func_0015EC50(s32);
extern void func_00167328(s32, s32 *);
extern void func_001619A8(s32);

static inline void reset166B20(void) {
    Entry166B20 *entry = &D_00302188[D_002D9E0C];

    func_001619A8(1);
    func_0015EC50(1);
    entry->active = 0;
}

static inline void find166B20(State166B20 *state) {
    s32 pos[4];
    s32 i;
    s32 j;

    if (!D_00302188[D_002D9E0C].active) {
        return;
    }
    func_00166520(pos);
    for (i = 0; i < D_00302188[D_002D9E0C].count; i++) {
        if (func_0016C878(D_00302188[D_002D9E0C].items[i], pos)) {
            return;
        }
    }
    for (j = 0; j < D_002D9E08; j++) {
        for (i = 0; i < D_00302188[j].count; i++) {
            D_00302188[j].active = 0;
            if (func_0016C878(D_00302188[j].items[i], pos)) {
                D_00302188[j].active = 1;
            }
            if (D_00302188[j].active) {
                if (state->state != 0xF || state->unk384 != 2) {
                    func_0015F440(D_00309F98, D_00309F88, D_002D9E14);
                }
                func_0015EC50(0x17);
                func_00167328(D_00302188[j].unk0, pos);
                D_002D9E10 = j;
                return;
            }
        }
    }
    reset166B20();
}

void func_00166B20(void) {
    State166B20 *state;

    func_00163070();
    func_00163248();
    state = ((Game166B20 *)D_0031BEB4.unk0)->unk110;
    if (state->state == 0x1C || state->state == 0x1D) {
        reset166B20();
    } else {
        find166B20(state);
    }
}
