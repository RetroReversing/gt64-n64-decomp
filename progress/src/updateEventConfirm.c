typedef struct {
    s32 str;
    s16 x;
    s16 y;
} EventLabel;

typedef struct {
    u8 pad00[0x120];
    EventLabel hdr[3];
} EventLabelTable;

typedef struct {
    void (*step)(void);
    u8 pad04[0x11C];
    u16 f120;
    u16 f122;
    u8 pad124[0x26];
    s16 recordIndex;
    u8 pad14C[2];
    s16 confirmChoice;
} EventTimer;

typedef struct {
    u16 unk0;
    u16 rankCount;
    u16 unk4;
    u16 unk6;
    u8 pad08[8];
    u8 payload[0x68];
} EventRecord;

typedef struct {
    u16 v[8];
} RankPoints;

extern u16 gTextLanguage;
extern EventLabelTable gEventTimerLabels;
extern EventTimer *gEventTimer;
extern EventRecord gEventRecordTable[];
extern RankPoints gRankPoints;
extern u16 gEventPlayerRecordId;
extern u16 gRankCount;
extern u16 gEventSubtype;
extern u16 eventTimerVariantFlag;
extern u8 rankHistory[8][8];
extern u16 gRankScores[8];

void queueDrawRecord(s32, s32, s32, u16, s16);
s32 pollEventConfirm(s32, s16 *);
void loadEventRecordData(void *, s32);
void beginEventTimerFadeOut(void);
void updateEventMenuSelect(void);

/* Event confirm state: draws the event title and the yes/no prompt. On yes it loads the chosen
 * record and totals each rank's score from the rank points; on no it returns to the menu. */
void updateEventConfirm(void) {
    s32 input;
    s32 i;
    s32 j;
    s32 result;
    EventRecord *rec;
    u8 *p;
    RankPoints points;

    p = (u8 *)gEventTimer + 0x120;
    input = *(u16 *)(p + 2);
    queueDrawRecord(gEventTimerLabels.hdr[gTextLanguage].str, gEventTimerLabels.hdr[gTextLanguage].x, gEventTimerLabels.hdr[gTextLanguage].y, 7, 3);
    result = pollEventConfirm(input, &gEventTimer->confirmChoice);
    if (result > 0) {
        rec = &gEventRecordTable[gEventTimer->recordIndex];
        gEventPlayerRecordId = rec->unk0;
        gRankCount = rec->rankCount;
        gEventSubtype = rec->unk4;
        eventTimerVariantFlag = rec->unk6;
        loadEventRecordData(rec->payload, 0);
        points = gRankPoints;
        for (i = 0; i < 8; i++) {
            gRankScores[i] = 0;
            for (j = 0; j < gRankCount - 1; j++) {
                u8 k = rankHistory[i][j];
                gRankScores[i] += points.v[k];
            }
        }
        gEventTimer->step = beginEventTimerFadeOut;
    } else if (result == 0) {
        gEventTimer->step = updateEventMenuSelect;
    }
}
