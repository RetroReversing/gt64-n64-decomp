void func_80016BFC(void);
s32 eventTimerAdd(void (*)(void), s32, s32);
void func_800193C8(void);
void showEventRecordTime(void);
void func_80021C94(void);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Rec;

typedef struct {
    u8 pad00[0x04];
    s32 m04;
    u8 pad08[0x04];
    s32 m0C;
    u8 pad10[0x04];
    s32 m14;
    u8 pad18[0x1C];
    s32 m34;
    u8 pad38[0x04];
    s32 m3C;
    u8 pad40[0x04];
    s32 m44;
    u8 pad48[0x18];
    s32 m60;
    s32 m64;
    Rec unk68[2];
} Preset;

extern u8 *gEventTimer;
extern s32 eventRaceTime, gEventRecordSplit1, gEventRecordSplit2;
extern s32 gSplitBestTime, gSplitSecondTime, gSplitThirdTime;
extern s16 D_8015FD48, D_8015FD4A, D_8015FD4C;
extern Rec gSplitHistory[];
extern u8 gEventRecordTimes[];
extern s32 D_8016044C;
extern Preset *gEventRecordBuf;

void func_80019240(void) {
    Preset *p = gEventRecordBuf;
    s32 i;
    for (i = 0; i != 2; i++) {
        gSplitHistory[i + 0x12].unk0 = p->unk68[i].unk0;
        gSplitHistory[i + 0x12].unk4 = p->unk68[i].unk4;
        gSplitHistory[i + 0x12].unk8 = p->unk68[i].unk8;
        gSplitHistory[i + 0x12].unkC = p->unk68[i].unkC;
    }
    gSplitHistory[i + 0x12].unk0 = p->m34 & 0xFFFFFF;
    gSplitBestTime = p->m34 & 0xFFFFFF;
    gSplitSecondTime = p->m3C & 0xFFFFFF;
    gSplitThirdTime = p->m44 & 0xFFFFFF;
    *(s32 *)(gEventRecordTimes + 0xC) = p->m60;
    *(s32 *)(gEventRecordTimes + 0x10) = gEventRecordBuf->m64;
    D_8016044C = gEventRecordBuf->m04 & 0xFFFFFF;
    eventRaceTime = gEventRecordBuf->m04 & 0xFFFFFF;
    gEventRecordSplit1 = gEventRecordBuf->m0C & 0xFFFFFF;
    gEventRecordSplit2 = gEventRecordBuf->m14 & 0xFFFFFF;
    D_8015FD4C = -1;
    D_8015FD4A = D_8015FD4C;
    D_8015FD48 = D_8015FD4A;
    eventTimerAdd(showEventRecordTime, 0x1901, 1);
    eventTimerAdd(func_80021C94, 0x1902, 1);
    *(s32 *)(gEventTimer + 0x1C) = 0x7530;
    *(s16 *)(gEventTimer + 0x176) = 0;
    func_80016BFC();
    *(void (**)(void))gEventTimer = func_800193C8;
}
