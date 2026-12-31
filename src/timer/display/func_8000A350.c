#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
extern DrawNode gDrawListHeadNode[128];
extern DrawNode *gDrawNodeWritePtr;
extern s16 gTrackLastNodeIndex;
extern f32 gTrackHeadingTable[];

void addCourseDrawNode(void *);

/* Builds the draw list of course markers around the view's marker: it walks backward and forward from it, using the near counts for the side that faces the view heading and the fallback count otherwise. */ void func_8000A350(CourseMarker *markers) {
    s32 stepCount;
    s16 centerMarker;
    s32 count;
    s32 cursor;
    f32 headingDelta;
    f64 deltaWide;

    gDrawNodeWritePtr = gDrawListHeadNode;
    gDrawNodeWritePtr->tag = 0;
    gDrawNodeWritePtr->next = 0;

    headingDelta = gTrackHeadingTable[gViewState->headingIndex] - gViewState->heading;
    if (headingDelta < 0.0f) {
        headingDelta += 360.0;
    }
    if (headingDelta > 360.0) {
        headingDelta -= 360.0;
    }
    deltaWide = (f64)headingDelta;
    centerMarker = gViewState->marker;
    addCourseDrawNode(&markers[centerMarker]);

    cursor = centerMarker;
    if (deltaWide > 180.0) {
        stepCount = gViewState->backwardNear;
    } else {
        stepCount = gViewState->fallback;
    }
    count = 0;
    if (stepCount > 0) {
        do {
            cursor = (s16)(cursor - 1);
            if (cursor < 0) {
                cursor = gTrackLastNodeIndex;
            }
            addCourseDrawNode(&markers[cursor]);
            count++;
        } while (count != stepCount);
        count = 0;
    }

    if (deltaWide <= 180.0) {
        stepCount = gViewState->forwardNear;
    } else {
        stepCount = gViewState->fallback;
    }
    if (stepCount > 0) {
        cursor = centerMarker;
        do {
            cursor = (s16)(cursor + 1);
            if ((u16)gTrackLastNodeIndex < cursor) {
                cursor = 0;
            }
            addCourseDrawNode(&markers[cursor]);
            count++;
        } while (count != stepCount);
    }
}

