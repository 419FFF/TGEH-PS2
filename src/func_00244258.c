#include "common.h"

typedef struct { s32 unk0; char **args; s32 unk8; f32 *ret; } ScriptCall;
extern char D_002F7018[], D_002F7020[], D_002F7070[], D_002F7080[], D_002F7088[], D_002F7090[], D_002F70A8[], D_002F70B0[], D_002F70C0[], D_002F70C8[], D_002F70D0[];
s32 func_0027C4A0(char *, char *);
s32 func_001CA358(void);

s32 func_00244258(s32 unused, ScriptCall *call) {
    *call->ret = 0.0f;
    if (func_0027C4A0(call->args[0], D_002F7018) == 0) {
        if (func_001CA358() & 0x10) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F7020) == 0) {
        if (func_001CA358() & 0x20) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F7070) == 0) {
        if (func_001CA358() & 0x40) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F7080) == 0) {
        if (func_001CA358() & 0x80) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F7088) == 0) {
        if (func_001CA358() & 0x100) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F7090) == 0) {
        if (func_001CA358() & 0x200) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F70B0) == 0) {
        if (func_001CA358() & 8) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F70C0) == 0) {
        if (func_001CA358() & 2) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F70C8) == 0) {
        if (func_001CA358() & 1) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F70D0) == 0) {
        if (func_001CA358() & 4) *call->ret = 1.0f;
    } else if (func_0027C4A0(call->args[0], D_002F70A8) == 0) {
        if (func_001CA358() & 0x800) *call->ret = 1.0f;
    }
    return 1;
}
