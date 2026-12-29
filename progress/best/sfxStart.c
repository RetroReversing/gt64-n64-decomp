s16 func_80042780(s32, s16, s16, s16);
s16 func_80042834(s16, s16, s16, s16);
void func_80045AE4(s32, s32);
void func_80045A1C(s32, s32);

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

s16 sfxStart(s16 arg0, s16 arg1, s16 arg2) {
    s16 sp36;
    u16 i;
    s16 best_prio;
    u16 best_idx;
    u16 n;

    if (arg0 >= 7) {
        return -3;
    }
    if (D_800E8837 & 1) {
        return -3;
    }
    if (arg1 == 0x21) {
        return func_80042780(3, arg0, arg1, arg2);
    }
    if (arg1 == 0x18) {
        return func_80042780(4, arg0, arg1, arg2);
    }
    if (arg1 == 6) {
        return func_80042780(5, arg0, arg1, arg2);
    }
    if (arg1 == 0x14) {
        return func_80042780(6, arg0, arg1, arg2);
    }
    best_prio = 0xFF;
    if (arg1 == 0x33) {
        return func_80042780(7, arg0, arg1, arg2);
    }
    best_idx = 0;
    if (arg1 < 3) {
        n = 2;
    } else {
        n = 3;
    }
    for (i = 0; i < n; i++) {
        if (D_80199FF0.slots[i].id == 0) {
            sp36 = 0;
            D_80199FF0.slots[i].mask = 0;
            break;
        }
        if (D_80199FF0.slots[i].id == arg1) {
            s32 mask = 1 << arg0;
            D_80199FF0.slots[i].mask |= mask;
            if (D_80199FF0.unk30[i] != 0) {
                return 2;
            }
            sp36 = 1;
            break;
        }
        if (D_80199FF0.slots[i].prio < best_prio) {
            best_prio = D_80199FF0.slots[i].prio;
            best_idx = i;
        }
    }
    if (i == n) {
        if (D_800958D1[arg1 * 4] < best_prio) {
            return -1;
        }
        i = best_idx;
        if (D_80199FF0.unk40[i] != 0) {
            func_80045AE4(D_80199FF0.unk40[i], 0);
            func_80045A1C(D_80199FF0.unk40[i], 1);
        }
        D_80199FF0.slots[i].mask = 0;
        sp36 = 3;
    }
    best_prio = func_80042834(i, arg0, arg1, arg2);
    if (best_prio != 0) {
        return best_prio;
    }
    return sp36;
}
