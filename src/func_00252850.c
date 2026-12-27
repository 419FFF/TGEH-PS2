#include "common.h"

typedef struct { s32 pad[8]; s32 count; s32 types[1]; } S252850;
void func_00252850(S252850 *table, char **fields)
{
    s32 func_002C6328(char *);
    s32 func_0027C4A0(char *, char *);
    extern char D_002F9040[], D_002F9048[], D_002F9050[], D_002F9058[];
    s32 number = func_002C6328(fields[0]);
    u32 index = number - 1;

    if (index >= (u32)table->count) {
        table->count = number;
    }
    if (func_0027C4A0(fields[1], D_002F9040) == 0) {
        table->types[index] = 0;
    } else if (func_0027C4A0(fields[1], D_002F9048) == 0) {
        table->types[index] = 1;
    } else if (func_0027C4A0(fields[1], D_002F9050) == 0) {
        table->types[index] = 2;
    } else if (func_0027C4A0(fields[1], D_002F9058) == 0) {
        table->types[index] = 3;
    }
}
