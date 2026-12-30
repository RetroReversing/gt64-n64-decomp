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

s32 audioInitVoice(Record *, s32, s32, s32, s32, f32, u8);
extern s32 gAudioNumVoices;
extern s32 *gAudioKeyRanks;
extern Record *gAudioChannels;

/* Picks an audio channel for a sound key: reuses the channel already playing that key when allowed, otherwise takes the first idle channel, or steals the lowest-ranked active channel if it ranks below the request. */ s32 func_800457A8(s32 key, s32 valueA, s32 valueB, s32 reuse,
                  s32 rank, f32 amount, u8 option) {
    Record *entry;
    s32 i;
    struct {
        Record *entry;
        s32 rank;
    } selected;

    if (rank == -1) {
        rank = gAudioKeyRanks[key];
    }
    if (reuse != 0) {
        entry = gAudioChannels;
        i = 0;
        if (gAudioNumVoices > 0) {
            do {
                i++;
                if ((s32)entry->key == key) {
                    return audioInitVoice(entry, key, valueA, valueB, rank, amount, option);
                }
                entry++;
            } while (i < gAudioNumVoices);
        }
    }
    selected.rank = rank + 1;
    entry = gAudioChannels;
    i = 0;
    if (gAudioNumVoices > 0) {
        do {
            i++;
            if (entry->busy == 0) {
                return audioInitVoice(entry, key, valueA, valueB, rank, amount, option);
            }
            if (entry->key != 0 && entry->rank < selected.rank) {
                selected.rank = entry->rank;
                selected.entry = entry;
            }
            entry++;
        } while (i < gAudioNumVoices);
    }
    if (selected.rank < rank) {
        return audioInitVoice(selected.entry, key, valueA, valueB, rank, amount, option);
    }
    return 0;
}
