extern u8 *gEventTimer;
extern u16 D_800E8858[];
extern u16 D_800F1418;
extern u8 D_80162CA0[];
extern s16 D_801C0550[];
void func_801A2760(s32, u8);
s32 pollEventMenuInput(s32);

void dispatchEventMenuMode(void);
void func_801A4C80(s32 arg0) {
    s32 var_v0;
    s32 temp_a0;
    s32 temp_t6;

    func_801A2760(arg0 + 0x134, 6);
    *(s16 *)(D_80162CA0 + 0x14) = (s16)D_800E8858[*(s16 *)(gEventTimer + 0x134)];
    temp_a0 = D_800F1418;
    var_v0 = *(s16 *)(D_80162CA0 + 0x14);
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
        } while (D_801C0550[var_v0] == -1);
        *(s16 *)(D_80162CA0 + 0x14) = (s16)var_v0;
    }
    temp_t6 = *(s16 *)(gEventTimer + 0x134);
    D_801C0550[(D_800E8858[temp_t6])] = (D_800E8858[temp_t6]);
    D_801C0550[var_v0] = -1;
    D_800E8858[temp_t6] = *(s16 *)(D_80162CA0 + 0x14);
    if (pollEventMenuInput(0) > 0) {
        *(s16 *)(D_80162CA0 + 0x16) = 2;
        *(s16 *)(gEventTimer + 0x136) = *(s16 *)(gEventTimer + 0x134);
        *(s16 *)(gEventTimer + 0x134) = -1;
        *(s16 *)(gEventTimer + 0x160) = 0;
        *(void (**)(void))gEventTimer = dispatchEventMenuMode;
    }
}
