typedef struct {
    u8 pad00[4];
    s16 finalIndex;
    u8 pad06[2];
    u8 text[];
} ChildSub;

typedef struct {
    u8 pad00[0x120];
    ChildSub sub;
} LinkedText;

typedef struct {
    u8 pad00[0xC];
    LinkedText *child;
    u8 pad10[0x30];
    f64 position;
    u8 pad48[0xD8];
    u8 text[];
} MenuText;

extern MenuText *gEventTimer;
extern LinkedText *eventTimerTarget;
extern u16 gTextLanguage;
extern u32 hudOptionFlags;
void queueDrawRecord(s32, s32, s32, u16, s16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

void updateEventTimerLabelText(void) {
    u8 *out;
    ChildSub *sub;
    s32 limit;
    s32 count = 0;

    out = gEventTimer->text;
    eventTimerTarget = gEventTimer->child;
    sub = &eventTimerTarget->sub;
    limit = sub->finalIndex;
    if (limit >= 0) {
        const u8 *cursor = sub->text;
        u8 *destination = out;

        do {
            *destination = *cursor++;
            if (*destination == 0) {
                switch (gTextLanguage) {
                case 0:
                    *destination = 0x67;
                    break;
                case 1:
                    *destination = 0x68;
                    break;
                case 2:
                    *destination = 0x69;
                    break;
                }
                count++;
                break;
            }
            count++;
            destination++;
        } while (count <= limit);
    }
    out[count] = 0;
    if (limit >= 4 && (hudOptionFlags & 4)) {
        queueDrawRecord((s32)out, 0xD8, 0x3E, 6, 8);
    } else {
        queueDrawRecord((s32)out, 0xD8, 0x3E, 6, 5);
    }
    if (limit < 4) {
        gEventTimer->position = (f64)(limit * 16 + 0xD0);
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
