extern void *gEventTimer;
extern s16 gEventType[];
extern u32 eventRaceTime, gEventRecordSplit1, gEventRecordSplit2;
extern s16 D_8015FD48, D_8015FD4A, D_8015FD4C;
extern u16 gEventTimerFlags;
extern u32 gEventRecordTimes[];
extern u32 *gEventRecordBuf;
extern char D_800AA8CC[], D_800AA8D0[], D_800AA8D4[];
void func_80014E68(void);
void *eventTimerAdd(s32, u32, s32);
s32 sprintf(char *, const char *, ...);

u32 func_80014EA8(s32 arg0) {
    u32 s0 = gEventRecordTimes[2];
    s32 t3 = (u32)*(s16 *)((u8 *)gEventTimer + 0x74) << 24;
    u16 f;

    if (s0 < eventRaceTime || eventRaceTime == 0) {
        gEventRecordTimes[5] = (gEventRecordTimes[2]);
        gEventRecordTimes[3] = gEventRecordTimes[0];
        gEventRecordTimes[4] = gEventRecordTimes[1];
        if (gEventType[0] == 3) {
            eventTimerAdd((s32)func_80014E68, 0xFFFE, 0);
        }
        gEventRecordSplit2 = gEventRecordSplit1;
        gEventRecordSplit1 = eventRaceTime;
        eventRaceTime = s0;
        D_8015FD4C = D_8015FD4A;
        D_8015FD4A = D_8015FD48;
        D_8015FD48 = arg0;
        gEventRecordBuf[0x60 / 4] = gEventRecordTimes[3];
        gEventRecordBuf[0x64 / 4] = gEventRecordTimes[4];

        gEventRecordBuf[5] = gEventRecordBuf[3];
        gEventRecordBuf[4] = gEventRecordBuf[2];
        gEventRecordBuf[3] = gEventRecordBuf[1];
        gEventRecordBuf[2] = gEventRecordBuf[0];
        gEventRecordBuf[1] = t3 | s0;
        sprintf((char *)gEventRecordBuf, D_800AA8CC);
        f = gEventTimerFlags << 2;
        f &= 0xF00;
        if (gEventTimerFlags & 4) {
            f |= 0x100;
        }
        gEventTimerFlags = f | 0x44;
    } else if (s0 < gEventRecordSplit1 || gEventRecordSplit1 == 0) {
        gEventRecordSplit2 = gEventRecordSplit1;
        gEventRecordSplit1 = s0;
        D_8015FD4C = D_8015FD4A;
        D_8015FD4A = arg0;
        gEventRecordBuf[5] = gEventRecordBuf[3];
        gEventRecordBuf[4] = gEventRecordBuf[2];
        gEventRecordBuf[3] = t3 | s0;
        sprintf((char *)(gEventRecordBuf + 2), D_800AA8D0);
        gEventTimerFlags = ((gEventTimerFlags << 2) & 0xF00) | (gEventTimerFlags & 0xFF) | 0x100;
    } else if (s0 < gEventRecordSplit2 || gEventRecordSplit2 == 0) {
        D_8015FD4C = arg0;
        gEventRecordSplit2 = s0;
        gEventRecordBuf[5] = t3 | s0;
        sprintf((char *)(gEventRecordBuf + 4), D_800AA8D4);
        gEventTimerFlags |= 0x400;
    }
    return s0;
}
