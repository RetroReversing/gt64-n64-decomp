struct SaveQueue;

void func_80043B90(void);
void func_80043BD0(void);
s32 osEepromProbe(struct SaveQueue *);
s32 eepromWriteBlocks(struct SaveQueue *, u8, u8 *, s32);
extern struct SaveQueue D_800F1368;
extern s32 D_800EAB20[8][4];

s32 func_8000666C(register u32 slot) {
    s32 group;
    volatile s32 result;
    volatile s32 probe;
    s32 status;
    s32 (*row)[4];

    func_80043B90();
    group = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (group != 2) {
        return 1;
    }

    row = D_800EAB20;
    group = 0;
clear_row: {
        group += 4;
        (*row)[1] = 0;
        (*row)[2] = 0;
        (*row)[3] = 0;
        row++;
        row[-1][0] = 0;
    }
    if (group != 32) {
        goto clear_row;
    }

    result = 0;
    slot <<= 5;
    func_80043B90();
    status = eepromWriteBlocks(&D_800F1368, (u8)slot, (u8 *)&D_800EAB20, 0x78);
    func_80043BD0();
    if (status == 8) {
        result = 1;
    }

    slot += 16;
    func_80043B90();
    slot = (u32)eepromWriteBlocks(&D_800F1368, (u8)slot, (u8 *)&D_800EAB20, 0x78);
    func_80043BD0();
    if (slot == 8U) {
        result |= 2;
    }
    return result;
}
