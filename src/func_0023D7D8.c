#include "common.h"

typedef struct { u8 pad0[0x320]; char *tune; char *underwater; f32 volume; s32 looped; f32 reverb; f32 roomzoom; } S23D7D8;
extern void *func_001C8248(void *, char *, s32);
extern void func_0023D6C8(S23D7D8 *);
extern s32 func_002C7DC8(char *, char *);
extern char D_002F6D18[], D_002F6D28[], D_002F6D40[], D_002F6D48[], D_002F6D50[], D_002F6D58[], D_002F6D60[], D_002F6D68[];

s32 func_0023D7D8(S23D7D8 *self, void *props)
{
    self->tune = *(char **)func_001C8248(props, D_002F6D18, 0);
    self->underwater = *(char **)func_001C8248(props, D_002F6D28, 0);
    if (!func_002C7DC8(self->tune, D_002F6D40) || !func_002C7DC8(self->tune, D_002F6D48)) {
        self->tune = 0;
    }
    if (!func_002C7DC8(self->underwater, D_002F6D40) || !func_002C7DC8(self->underwater, D_002F6D48)) {
        self->underwater = 0;
    }
    func_0023D6C8(self);
    self->looped = *(f32 *)func_001C8248(props, D_002F6D50, 0) == 1.0f;
    self->volume = *(f32 *)func_001C8248(props, D_002F6D58, 0);
    self->reverb = *(f32 *)func_001C8248(props, D_002F6D60, 0);
    self->roomzoom = *(f32 *)func_001C8248(props, D_002F6D68, 0);
    return 0;
}
