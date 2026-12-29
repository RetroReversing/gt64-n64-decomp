extern u8 eventTimerBankIndex;
extern s16 D_8013F624[];
extern char D_80141E28[];
extern void *D_8015F228;

void func_8000C8A0(s32 arg0) {
    D_8013F624[eventTimerBankIndex] = 0;
    D_8015F228 = (eventTimerBankIndex * 0xEA00) + D_80141E28;
}
