#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s16 requestSfxVoice(s32, s16, s16, s16);
s16 startSfxVoice(s16, s16, s16, s16);
s32 setVoiceVolumeByHandle(s32, s32);
s32 setSfxVoiceState(s32, s32);

typedef struct {
    u32 unk0 : 1;
    u32 mask : 7;
    u32 prio : 8;
    u32 unk10 : 5;
    u32 id : 10;
    u32 unk1F : 1;
} SfxSlot;

typedef struct {
    u8 pad0[0x10];
    SfxSlot slots[8];
    s16 unk30[8];
    s32 unk40[8];
} SfxState;

extern u8 D_800958D1[];
extern u8 eventTimerActive;
extern SfxState gSfxVoices;

/* Starts sound effect sfxId on voice, reusing a slot that already plays it or taking the lowest-priority free slot; returns a status code (negative on failure, 2 if already playing). */ s16 func_80042480(s16 voice, s16 sfxId, s16 priority) {
    s16 result;
    s16 best_prio;
    u16 slot;
    u16 best_idx;
    u16 slotCount;

    if (voice >= 7) {
        return -3;
    }
    if (eventTimerActive & 1) {
        return -3;
    }
    if (sfxId == 0x21) {
        return requestSfxVoice(3, voice, sfxId, priority);
    }
    if (sfxId == 0x18) {
        return requestSfxVoice(4, voice, sfxId, priority);
    }
    if (sfxId == 6) {
        return requestSfxVoice(5, voice, sfxId, priority);
    }
    if (sfxId == 0x14) {
        return requestSfxVoice(6, voice, sfxId, priority);
    }
    best_prio = 0xFF;
    if (sfxId == 0x33) {
        return requestSfxVoice(7, voice, sfxId, priority);
    }
    best_idx = 0;
    if (sfxId < 3) {
        slotCount = 2;
    } else {
        slotCount = 3;
    }
    for (slot = 0; slot < slotCount; slot++) {
        if (gSfxVoices.slots[slot].id == 0) {
            result = 0;
            gSfxVoices.slots[slot].mask = 0;
            break;
        }
        if (gSfxVoices.slots[slot].id == sfxId) {
            s32 mask = 1 << voice;
            gSfxVoices.slots[slot].mask |= mask;
            if (gSfxVoices.unk30[slot] != 0) {
                return 2;
            }
            result = 1;
            break;
        }
        if (gSfxVoices.slots[slot].prio < best_prio) {
            best_prio = gSfxVoices.slots[slot].prio;
            best_idx = slot;
        }
    }
    if (slot == slotCount) {
        if (D_800958D1[sfxId * 4] < best_prio) {
            return -1;
        }
        slot = best_idx;
        if (gSfxVoices.unk40[slot] != 0) {
            setVoiceVolumeByHandle(gSfxVoices.unk40[slot], 0);
            setSfxVoiceState(gSfxVoices.unk40[slot], 1);
        }
        gSfxVoices.slots[slot].mask = 0;
        result = 3;
    }
    best_prio = startSfxVoice(slot, voice, sfxId, priority);
    if (best_prio != 0) {
        return best_prio;
    }
    return result;
}

