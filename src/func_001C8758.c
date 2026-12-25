#include "common.h"

u8 *func_001C8758(u8 *p, char *name) {
    void func_001C7F48(char *, char *, char *);
    u8 *func_001C8008(char *);
    int func_0027C4A0(char *, char *);
    typedef struct { char *name; u8 pad[0xC]; } Entry;
    typedef struct { u8 pad[0x1C]; u32 count; Entry *entries; } Table;
    char base[256];
    char ext[256];
    Table *t;
    u32 i;
    func_001C7F48(name, base, ext);
    if (!p) {
        p = func_001C8008(base);
    }
    t = *(Table **)(p + 0x1C);
    for (i = 0; i < t->count; i++) {
        if (!func_0027C4A0(t->entries[i].name, ext)) {
            return (u8 *)&t->entries[i];
        }
    }
    return 0;
}
