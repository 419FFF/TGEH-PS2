#include "common.h"

typedef struct { char pad0[0xC]; char *name; s32 pad10; s32 type; } Entry_1CD9A0;
typedef struct { char pad0[0xC]; char *prefix; u32 count; Entry_1CD9A0 *entries; } Arc_1CD9A0;
typedef struct { s32 unk0; Entry_1CD9A0 *entry; } Item_1CD9A0;
typedef struct { char pad0[0xC]; u16 num; Item_1CD9A0 *items; s32 unk14; Arc_1CD9A0 *arc; char suffix[0x20]; } Set_1CD9A0;
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void func_001CD838(Set_1CD9A0 *, Item_1CD9A0 *, s32);
extern void func_00262090(s32);
extern void func_0026CE08(Arc_1CD9A0 *, Set_1CD9A0 *, Set_1CD9A0 *);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern Set_1CD9A0 *func_0026DD50(s32, s32, s32);
extern s32 func_00289108(char *);
extern char *D_0031BEB8;
extern char *D_0031BEBC;
extern char *D_0031BEC0;
extern s32 D_0031BF5C;
extern char D_002ED598[];

Set_1CD9A0 *func_001CD9A0(Arc_1CD9A0 *arc, char *suffix, s32 type) {
    char path[128];
    char file[128];
    u8 valid[500];
    u32 num = 0;
    u32 i;
    Entry_1CD9A0 *entry;
    Set_1CD9A0 *set;

    for (i = 0; i < arc->count; i++) {
        entry = &arc->entries[i];
        strcpy(path, arc->prefix);
        strcat(path, entry->name);
        strcat(path, suffix);
        valid[i] = 1;
        switch (entry->type) {
        case 1:
            strcpy(file, path);
            strcat(file, ".banb");
            if (!func_00289108(file))
                valid[i] = 0;
            break;
        case 2:
        case 3:
            strcpy(file, path);
            strcat(file, ".banr");
            if (!func_00289108(file))
                valid[i] = 0;
            break;
        case 4:
            valid[i] = 0;
            break;
        case 5:
            strcpy(file, path);
            strcat(file, D_002ED598);
            if (!func_00289108(file))
                valid[i] = 0;
            break;
        }
        if (valid[i])
            num++;
    }
    set = func_0026DD50(num * 8 + 0x3C, 1, 1);
    set->items = (Item_1CD9A0 *)((char *)set + 0x3C);
    strcpy(set->suffix, suffix);
    set->arc = arc;
    func_0026CE08(arc, set, set);
    if ((char *)arc == D_0031BEBC + 0x64 || (char *)arc == D_0031BEB8 + 0x64 || (char *)arc == D_0031BEC0 + 0x64)
        func_0026D990(D_0031BF5C);
    if (num > 0) {
        func_00262090(1);
        set->num = 0;
        for (i = 0; i < arc->count; i++) {
            if (valid[i]) {
                Item_1CD9A0 *item;
                entry = &arc->entries[i];
                item = &set->items[set->num];
                item->entry = entry;
                if (type != 3)
                    func_001CD838(set, item, type);
                set->num++;
            }
        }
        func_00262090(0);
    }
    if ((char *)arc == D_0031BEBC + 0x64 || (char *)arc == D_0031BEB8 + 0x64 || (char *)arc == D_0031BEC0 + 0x64)
        func_0026D9D0();
    return set;
}
