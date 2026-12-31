extern u8 *gEventTimer;
extern u16 gEventSlotIds[];
extern u16 gMenuPadPressed[4];
extern u8 gEventMenuSel[];
extern s16 gEventSlotPool[];
void moveMenuCursor(s32, u8);
s32 pollEventMenuInput(s32);

void dispatchEventMenuMode(void);
void func_801A4C80(void) {
    s32 var_v0;
    s32 temp_a0;
    s32 temp_t6;

    moveMenuCursor((s32)(gEventTimer + 0x134), 6);
    *(s16 *)(gEventMenuSel + 0x14) = (s16)gEventSlotIds[*(s16 *)(gEventTimer + 0x134)];
    temp_a0 = gMenuPadPressed[0];
    var_v0 = *(s16 *)(gEventMenuSel + 0x14);
    if (temp_a0 & 0x300) {
        do {
            if (temp_a0 & 0x100) {
                var_v0 += 1;
                if (var_v0 >= 0xE) {
                    var_v0 = 0;
                }
            } else {
                var_v0 -= 1;
                if (var_v0 < 0) {
                    var_v0 = 0xD;
                }
            }
        } while (gEventSlotPool[var_v0] == -1);
        *(s16 *)(gEventMenuSel + 0x14) = (s16)var_v0;
    }
    temp_t6 = *(s16 *)(gEventTimer + 0x134);
    gEventSlotPool[(gEventSlotIds[temp_t6])] = (gEventSlotIds[temp_t6]);
    gEventSlotPool[var_v0] = -1;
    gEventSlotIds[temp_t6] = *(s16 *)(gEventMenuSel + 0x14);
    if (pollEventMenuInput(0) > 0) {
        *(s16 *)(gEventMenuSel + 0x16) = 2;
        *(s16 *)(gEventTimer + 0x136) = *(s16 *)(gEventTimer + 0x134);
        *(s16 *)(gEventTimer + 0x134) = -1;
        *(s16 *)(gEventTimer + 0x160) = 0;
        *(void (**)(void))gEventTimer = dispatchEventMenuMode;
    }
}
