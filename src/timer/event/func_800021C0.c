#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 loadRomSegment(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void debugPrintf(void *, s32);
extern s32 gEventSegmentRomTable[];
extern s32 gEventSegLoadAddrs[];
extern s32 gEventLangSegmentTable[];
extern u16 gTextLanguage;
extern s32 gDebugFmtReadObjAddr[];
extern s32 gDebugFmtHexAddr[];

typedef struct { s32 w[28]; } Blk28;
typedef struct { s32 w[7]; } Blk7;
typedef struct { s32 w[12]; } Blk12;

/* Loads one event segment by index into RAM, invalidating its caches. For segment 0 it also prints the matching debug lines and loads the language-specific segment. */ s32 func_800021C0(s32 segment) {
    Blk28 spA0;
    Blk7 sp84;
    s32 segmentIdx;
    s32 nextAddr;

    spA0 = *(Blk28 *)gEventSegmentRomTable;
    sp84 = *(Blk7 *)gEventSegLoadAddrs;
    segmentIdx = segment;
    segment *= 4;
    nextAddr = loadRomSegment(0, 0, spA0.w[segment], spA0.w[segment + 1] - spA0.w[segment], spA0.w[segment + 2], spA0.w[segment + 3] - spA0.w[segment + 2], 0, 0, sp84.w[segmentIdx]);
    if (&sp84.w[0] == &sp84.w[segmentIdx]) {
      Blk12 sp4C;
      s32 sp48;
          sp4C = *(Blk12 *)gEventLangSegmentTable;
          sp48 = gTextLanguage * 4;
          debugPrintf(gDebugFmtReadObjAddr, nextAddr);
          nextAddr = loadRomSegment(0, 0, sp4C.w[sp48], sp4C.w[sp48 + 1] - sp4C.w[sp48], sp4C.w[sp48 + 2], sp4C.w[sp48 + 3] - sp4C.w[sp48 + 2], 0, 0, nextAddr);
          debugPrintf(gDebugFmtHexAddr, nextAddr);
      }
    return nextAddr;
}

