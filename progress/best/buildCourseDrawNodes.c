typedef struct CourseMarker {
    u32 tag;
    u8 pad04[4];
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[8];
} CourseMarker;

typedef struct DrawNode {
    u8 pad00[0x10];
    struct DrawNode *next;
    u32 tag;
    u8 pad18[0x10];
} DrawNode;

typedef struct CourseView {
    u8 pad00[0xF0];
    f32 heading;
    u8 padF4[4];
    s16 marker;
    s16 headingIndex;
    s16 forwardNear;
    s16 backwardNear;
    s16 fallback;
} CourseView;

extern CourseView *gViewState;
extern DrawNode D_8011A638[128];
extern DrawNode *gDrawListHead;
extern s16 gTrackLastIndex;
extern f32 D_80162268[];
extern f64 D_800AA628;
extern f64 D_800AA630;
extern f64 D_800AA638;
extern f64 D_800AA640;

void addCourseDrawNode(void *);

void buildCourseDrawNodes(CourseMarker *markers) {
    f32 phase;
    f64 phaseWide;
    s16 initial;
    s16 limit;
    s32 count;
    s32 cursor;

    gDrawListHead = D_8011A638;
    D_8011A638[0].tag = 0;
    gDrawListHead->next = 0;

    phase = D_80162268[gViewState->headingIndex] - gViewState->heading;
    if (phase < 0.0f) {
        phase = (f32)((f64)phase + D_800AA628);
    }
    if (D_800AA630 < (f64)phase) {
        phase = (f32)((f64)phase - D_800AA630);
    }
    phaseWide = (f64)phase;
    initial = gViewState->marker;
    addCourseDrawNode(&markers[initial]);

    if (D_800AA638 < phaseWide) {
        limit = gViewState->backwardNear;
    } else {
        limit = gViewState->fallback;
    }
    count = 0;
    if (limit > 0) {
        cursor = initial - 1;
        do {
            cursor = (s16)cursor;
            if (cursor < 0) {
                cursor = gTrackLastIndex;
            }
            addCourseDrawNode(&markers[cursor]);
            count++;
            cursor--;
        } while (count != limit);
        count = 0;
    }

    if (phaseWide <= D_800AA640) {
        limit = gViewState->forwardNear;
    } else {
        limit = gViewState->fallback;
    }
    if (limit > 0) {
        cursor = initial + 1;
        do {
            cursor = (s16)cursor;
            if ((u16)gTrackLastIndex < cursor) {
                cursor = 0;
            }
            addCourseDrawNode(&markers[cursor]);
            count++;
            cursor++;
        } while (count != limit);
    }
}
