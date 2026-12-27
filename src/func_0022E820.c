#include "common.h"

typedef struct {
    char *name;
    char *str;
    char *ref;
    u32 idx;
    u8 pad10[0xA4 - 0x10];
    s32 isAnr;
    s32 isAnm;
    u8 padAC[4];
} Entry;
typedef struct {
    u8 pad0[0x54];
    char *name1;
    u32 idx1;
    char *name2;
    u32 idx2;
    u8 pad64[0x80 - 0x64];
} Link;
typedef struct {
    u32 count;
    Entry *entries;
    u32 linkCount;
    Link *links;
    s32 unk10;
    s32 flag;
} Set;
extern Entry *D_0033856C;
extern s32 D_00338570;
extern s32 D_002DC224;
extern char D_002F5E70[], D_002F5E78[], D_002F5E88[], D_002F5E98[], D_002F5EA8[], D_002F5EB8[], D_002F5EC8[], D_002F5ED8[], D_002F5EE0[];
extern u32 strlen(const char *);
Set *func_0026DD50(s32, s32, s32);
void func_00268B08(char *, Set *);
s32 func_0022E748(char *, char *);
s32 func_0027C4A0(const char *, const char *);
s32 func_0027C500(const char *, const char *, s32);
void *func_002C5604(void *, const void *, u32);

Set *func_0022E820(char *filename)
{
    Set *set;
    u32 i;
    s32 j;

    set = func_0026DD50(0x18, 1, 1);
    set->entries = &D_0033856C[D_00338570];
    func_00268B08(filename, set);
    if (func_0022E748(filename, D_002F5E70))
        set->flag = 1;
    if (D_002DC224 != -1) {
        for (i = 0; i < set->count; i++) {
            if (!func_0027C4A0(set->entries[i].str, D_002F5E78) ||
                !func_0027C4A0(set->entries[i].str, D_002F5E88) ||
                !func_0027C4A0(set->entries[i].str, D_002F5E98) ||
                !func_0027C4A0(set->entries[i].str, D_002F5EA8) ||
                !func_0027C4A0(set->entries[i].str, D_002F5EB8)) {
                func_002C5604(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(Entry));
                set->count--;
                i--;
            } else if (!func_0027C500(set->entries[i].str, D_002F5EC8, 10)) {
                if (strlen(set->entries[i].str) == 11 && set->entries[i].str[10] != D_002DC224 + '0') {
                    func_002C5604(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(Entry));
                    set->count--;
                    i--;
                }
            }
        }
    }
    for (i = 0; i < set->count; i++) {
        Entry *e = &set->entries[i];
        e->idx = -1;
        for (j = i - 1; j >= 0; j--) {
            if (!func_0027C4A0(set->entries[j].str, e->ref)) {
                e->idx = j;
                break;
            }
        }
        if (e->idx == -1) {
            for (j = i + 1; j < (s32)set->count; j++) {
                if (!func_0027C4A0(set->entries[j].str, e->ref)) {
                    e->idx = j;
                    break;
                }
            }
        }
        if (func_0022E748(e->name, D_002F5ED8))
            e->isAnr = 1;
        if (func_0022E748(e->name, D_002F5EE0))
            e->isAnm = 1;
    }
    for (i = 0; i < set->linkCount; i++) {
        Link *l = &set->links[i];
        l->idx1 = -1;
        l->idx2 = -1;
        for (j = 0; j < (s32)set->count; j++) {
            if (!func_0027C4A0(l->name1, set->entries[j].str)) {
                l->idx1 = j;
                if (l->idx2 != -1)
                    break;
            }
            if (!func_0027C4A0(l->name2, set->entries[j].str)) {
                l->idx2 = j;
                if (l->idx1 != -1)
                    break;
            }
        }
    }
    D_00338570 += set->count;
    return set;
}
