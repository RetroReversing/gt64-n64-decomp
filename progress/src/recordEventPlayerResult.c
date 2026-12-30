s32 getEventRecordNibble(s16);
s16 sfxStart(s16, s16, s16);
s32 setVoiceVolumeByHandle(s32, s32);
extern s32 D_8019A048;
extern s16 gSfxStopRequested;
extern u8 D_8019A08C;
extern u8 D_8019A08D;
extern u8 D_8019A08E;
extern s16 D_8019A090;
extern s16 D_8019A092;

/* Records one player's event result. Once every player has reported, eases the shared result meter toward the best score and plays the matching sound. */ void recordEventPlayerResult(s16 playerIdx, s16 result) {
    s32 score;

    if ((gSfxStopRequested == 0) && (playerIdx < 2)) {
        D_8019A08E |= 1 << playerIdx;
        score = getEventRecordNibble(result);
        if ((s32) D_8019A08C < score) {
            D_8019A08C = (u8) score;
        }
        if (D_8019A08D == D_8019A08E) {
            D_8019A090 = D_8019A08C * 0x32;
            if (D_8019A092 < D_8019A090) {
                D_8019A092 += 0xC;
                if (D_8019A092 > D_8019A090) {
                    D_8019A092 = D_8019A090;
                }
            } else if (D_8019A092 > D_8019A090) {
                D_8019A092 -= 0xC;
                if (D_8019A092 < D_8019A090) {
                    D_8019A092 = D_8019A090;
                }
            }
            if (D_8019A048 == 0) {
                sfxStart(playerIdx, 0x14, 0x80);
            }
            if (D_8019A048 != 0) {
                setVoiceVolumeByHandle(D_8019A048, (s16) D_8019A092 / 2);
            }
            D_8019A08E = D_8019A08C = 0;
        }
    }
}
