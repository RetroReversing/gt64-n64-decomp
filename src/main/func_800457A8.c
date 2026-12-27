#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x20];
    s32 rank;
    u8 pad24[0x34];
    u32 busy;
    u8 pad5C[0x62];
    u16 key;
    u8 padC0[0x60];
} Record;

s32 func_8004744C(Record *, s32, s32, s32, s32, f32, u8);
extern s32 D_8019C698;
extern s32 *D_8019C6AC;
extern Record *D_8019E9AC;

s32 func_800457A8(s32 key, s32 valueA, s32 valueB, s32 reuse,
                  s32 rank, f32 amount, u8 option) {
    Record *entry;
    s32 i;
    struct {
        Record *entry;
        s32 rank;
    } selected;

    if (rank == -1) {
        rank = D_8019C6AC[key];
    }
    if (reuse != 0) {
        entry = D_8019E9AC;
        i = 0;
        if (D_8019C698 > 0) {
            do {
                i++;
                if ((s32)entry->key == key) {
                    return func_8004744C(entry, key, valueA, valueB, rank, amount, option);
                }
                entry++;
            } while (i < D_8019C698);
        }
    }
    selected.rank = rank + 1;
    entry = D_8019E9AC;
    i = 0;
    if (D_8019C698 > 0) {
        do {
            i++;
            if (entry->busy == 0) {
                return func_8004744C(entry, key, valueA, valueB, rank, amount, option);
            }
            if (entry->key != 0 && entry->rank < selected.rank) {
                selected.rank = entry->rank;
                selected.entry = entry;
            }
            entry++;
        } while (i < D_8019C698);
    }
    if (selected.rank < rank) {
        return func_8004744C(selected.entry, key, valueA, valueB, rank, amount, option);
    }
    return 0;
}
