typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_8000BFFC();
M2C_UNK queueTextDraw(s32, s16, s16, M2C_UNK, s32);
M2C_UNK eventTimerUpdateSprite(M2C_UNK);
extern u16 gTextLanguage;
extern u8 gEventLabelTable[];
extern void *gEventTimer;
extern M2C_UNK func_80010A90;

void func_800109B8(void) {
    s32 var_v0;
    s32 sp24;

    var_v0 = *(u8 *)((s8 *)gEventTimer + 0x84) + 4;
    if (var_v0 >= 0xFF) {
        *(s32 *)((s8 *)gEventTimer + 0x1C) = 0x3C;
        *(M2C_UNK **)((s8 *)gEventTimer + 0) = &func_80010A90;
        var_v0 = 0xFF;
    }
    *(u8 *)((s8 *)gEventTimer + 0x84) = (u8) var_v0;
    sp24 = var_v0;
    eventTimerUpdateSprite(1);
    func_8000BFFC();
    if (var_v0 >= 0x40) {
        queueTextDraw(*(s32 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x390), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x394), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x396), 0, 0);
        queueTextDraw(*(s32 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x360), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x364), *(s16 *)((s8 *)((gTextLanguage * 8) + gEventLabelTable) + 0x366), 0, 0);
    }
}
