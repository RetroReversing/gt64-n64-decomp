s16 func_80042780(s32, s16, s16, s16);
s16 func_80042834(s16, s16, s16, s16);
s32 func_80045AE4(s32, s32);
s32 func_80045A1C(s32, s32);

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
extern u8 D_800E8837;
extern SfxState D_80199FF0;

/* Starts sound effect sfxId on voice, reusing a slot that already plays it or taking the lowest-priority free slot; returns a status code (negative on failure, 2 if already playing). */ s16 sfxStart(s16 voice, s16 sfxId, s16 priority) {
    s16 result;
    s16 best_prio;
    u16 slot;
    u16 best_idx;
    u16 slotCount;

    if (voice >= 7) {
        return -3;
    }
    if (D_800E8837 & 1) {
        return -3;
    }
    if (sfxId == 0x21) {
        return func_80042780(3, voice, sfxId, priority);
    }
    if (sfxId == 0x18) {
        return func_80042780(4, voice, sfxId, priority);
    }
    if (sfxId == 6) {
        return func_80042780(5, voice, sfxId, priority);
    }
    if (sfxId == 0x14) {
        return func_80042780(6, voice, sfxId, priority);
    }
    best_prio = 0xFF;
    if (sfxId == 0x33) {
        return func_80042780(7, voice, sfxId, priority);
    }
    best_idx = 0;
    if (sfxId < 3) {
        slotCount = 2;
    } else {
        slotCount = 3;
    }
    for (slot = 0; slot < slotCount; slot++) {
        if (D_80199FF0.slots[slot].id == 0) {
            result = 0;
            D_80199FF0.slots[slot].mask = 0;
            break;
        }
        if (D_80199FF0.slots[slot].id == sfxId) {
            s32 mask = 1 << voice;
            D_80199FF0.slots[slot].mask |= mask;
            if (D_80199FF0.unk30[slot] != 0) {
                return 2;
            }
            result = 1;
            break;
        }
        if (D_80199FF0.slots[slot].prio < best_prio) {
            best_prio = D_80199FF0.slots[slot].prio;
            best_idx = slot;
        }
    }
    if (slot == slotCount) {
        if (D_800958D1[sfxId * 4] < best_prio) {
            return -1;
        }
        slot = best_idx;
        if (D_80199FF0.unk40[slot] != 0) {
            func_80045AE4(D_80199FF0.unk40[slot], 0);
            func_80045A1C(D_80199FF0.unk40[slot], 1);
        }
        D_80199FF0.slots[slot].mask = 0;
        result = 3;
    }
    best_prio = func_80042834(slot, voice, sfxId, priority);
    if (best_prio != 0) {
        return best_prio;
    }
    return result;
}
