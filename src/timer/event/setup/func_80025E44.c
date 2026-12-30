#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void loadEventTrackSettings(void);
extern s32 eventTrackScaleATable;
extern s32 eventTrackScaleBTable;
extern s32 eventTrackPaths;
extern s16 gEventDifficulty;
extern f32 eventTrackScaleA;
extern f32 eventTrackScaleB;
extern s32 gTrackPath;

/* Selects the track at trackIndex: sets gTrackPath from eventTrackPaths, loads the track settings, and sets the two scale values for the current scale index. */ void func_80025E44(s32 trackIndex) {
    s32 scaleOffset;

    gTrackPath = *((s32 *)((s8 *)&eventTrackPaths + (trackIndex * 4)));
    loadEventTrackSettings();
    scaleOffset = gEventDifficulty * 4;
    eventTrackScaleA = *((f32 *)((s8 *)&eventTrackScaleATable + scaleOffset));
    eventTrackScaleB = *((f32 *)((s8 *)&eventTrackScaleBTable + scaleOffset));
}

