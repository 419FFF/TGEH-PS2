#include "common.h"

typedef struct {
    u16 id;
    s32 *args;
} Token240;
typedef struct {
    u8 pad0[6];
    u16 count;
    u8 pad8[0x20];
    Token240 *tokens;
} Script240;
typedef struct {
    char *buf;
    u8 pad4[0xC];
} Slot240;
typedef struct {
    s32 value;
    Slot240 *slot;
} Arg240;
typedef struct Thread240 {
    u8 pad0[0x10];
    Script240 *script;
    u8 waiting;
    u8 pad15[3];
    u32 pc;
    u8 pad1C[0x4DC - 0x1C];
    f32 time;
    u8 pad4E0[4];
    struct Thread240 *parent;
} Thread240;
typedef struct {
    u8 pad0[0x20];
    s32 (*run)(Thread240 *, Arg240 *);
    u32 argCount;
    s32 argTypes[8];
} Command240;
extern Command240 *D_002DC798[];
void func_001673A0(Thread240 *);
void func_00240588(Thread240 *);
void func_00240CE0(Thread240 *, s32, s32, Arg240 *);
void func_002411B0(Thread240 *, s32);

void func_00240EE8(Thread240 *thread)
{
    Arg240 args[8];
    Slot240 slots[8];
    char bufs[8][128];

    func_001673A0(thread);
    while (thread->pc < thread->script->count && !thread->waiting) {
        Token240 *token = &thread->script->tokens[thread->pc];
        Command240 *command = &D_002DC798[0][token->id];
        u32 i;

        for (i = 0; i < command->argCount; i++) {
            args[i].slot = &slots[i];
            args[i].slot->buf = bufs[i];
            func_00240CE0(thread, token->args[i], command->argTypes[i], &args[i]);
        }
        if (command->run != 0 && !command->run(thread, args)) {
            break;
        }
        thread->pc++;
        if (thread->pc < thread->script->count) {
            thread->time = 0.0f;
        }
    }
    if (thread->pc >= thread->script->count) {
        if (thread->parent != 0) {
            func_002411B0(thread->parent, 0);
        }
        func_00240588(thread);
    }
}
