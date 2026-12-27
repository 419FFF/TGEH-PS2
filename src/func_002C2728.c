#include "common.h"

typedef struct { char *name; char *dir; s32 offset; u32 size; } PackEntry_2C2728;
typedef struct {
    s32 file;
    char pad4[0x10];
    s32 count;
    char pad18[0xC];
    u32 bucketCount[256];
    PackEntry_2C2728 *buckets[256];
    PackEntry_2C2728 *entries;
    s32 last;
} Pack_2C2728;
extern u32 strlen(const char *);
extern s32 func_0027C500(const char *, const char *, unsigned long);
extern s32 func_0027C4A0(const char *, const char *);
extern s32 func_00289AD8(s32);
extern u32 func_00262F38(const char *);

PackEntry_2C2728 *func_002C2728(Pack_2C2728 *pack, char *path)
{
    PackEntry_2C2728 *e;
    PackEntry_2C2728 *best;
    s32 bestDist;
    s32 pos;
    s32 dist;
    u32 len;
    u32 hash;
    u32 i;

    if (pack->last < pack->count - 1) {
        e = &pack->entries[pack->last + 1];
        len = strlen(e->dir);
        if (func_0027C500(e->dir, path, len) == 0 && func_0027C4A0(e->name, path + len) == 0) {
            return e;
        }
    }
    bestDist = 0x7F000000;
    i = 0;
    best = 0;
    pos = func_00289AD8(pack->file);
    hash = func_00262F38(path);
    hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
    hash &= 0xFF;
    for (; i < pack->bucketCount[hash]; i++) {
        e = &pack->buckets[hash][i];
        len = strlen(e->dir);
        if (func_0027C500(e->dir, path, len) == 0 && func_0027C4A0(e->name, path + len) == 0) {
            dist = e->offset - pos;
            if (dist < 0) {
                dist = -dist;
            }
            if (dist < bestDist) {
                bestDist = dist;
                best = e;
            }
        }
    }
    return best;
}
